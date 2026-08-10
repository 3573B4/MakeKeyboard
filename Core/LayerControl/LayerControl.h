#pragma once

#include <Arduino.h>

#include "../Layers/Layers.h"
#include "../Types/Types.h"

//==================================================
// Make Keyboard
// LayerControl
//==================================================
//
// LayerControl contiene las reglas de comportamiento
// relacionadas con las teclas que controlan Layers.
//
// El Core no conoce ninguna Board específica.
//
// La Board solamente proporciona la acción asociada
// a una posición física:
//
//     Board::GetLayerAction(row, col)
//
// LayerControl ejecuta dicha acción.
//
// Además, LayerControl aplica el Layer actual 
// al evento antes de entregarlo al Keyboard. 
//
//==================================================


//==================================================
// Tipo de acción de Layer
//==================================================
enum class MKLayerActionType : uint8_t
{
    None = 0,

    // Mientras la tecla está presionada,
    // el Layer permanece activo.
    Momentary,

    // Al presionar la tecla,
    // cambia permanentemente de Layer.
    Toggle
};

//==================================================
// Acción de Layer
//==================================================
struct MKLayerAction
{
    MKLayerActionType Type;

    uint8_t Layer;
};

//==================================================
// MKLayerControl
//==================================================
template <typename Board>
class MKLayerControl
{
public:

    //==================================================
    // Begin
    //==================================================
    void Begin()
    {
        Layers.Begin();
    }

    //==================================================
    // Process
    //==================================================
    //
    // Procesa un evento confirmado por Debounce.
    //
    // Devuelve true si el evento fue consumido
    // por LayerControl.
    //
    // Devuelve false si la tecla debe continuar
    // hacia el flujo normal del teclado.
    //
    //==================================================

    bool Process(
        MKKeyEvent& event
    )
    {
        MKLayerAction action =
            Board::GetLayerAction(
                event.Row,
                event.Col
            );

        //==================================================
        // No es una tecla especial de Layer
        //==================================================

        if (action.Type == MKLayerActionType::None)
        {
            return false;
        }

        //======== Guardar Layer antes de procesar ========//
        uint8_t previousLayer = Layers.GetLayer();

        //==================================================
        // Layer momentáneo
        //==================================================
        if (action.Type == MKLayerActionType::Momentary)
        {
            if (event.State == MKKeyState::Pressed)
            {
                Layers.PushLayer(action.Layer);
            }
            else if (event.State == MKKeyState::Released)
            {
                Layers.PopLayer();
            }

            uint8_t currentLayer = Layers.GetLayer();

            PrintLayerEvent(event, action,
                previousLayer, currentLayer);

            return true;
        }


        //==================================================
        // Layer permanente
        //==================================================
        if (action.Type == MKLayerActionType::Toggle)
        {
            // Solamente reaccionamos al Pressed.
            //
            // El Released no debe volver a cambiar
            // el Layer.

            if (event.State == MKKeyState::Pressed)
            {
                if (Layers.GetLayer() == action.Layer)
                {
                    // Si ya estamos en ese Layer,
                    // regresamos al Layer anterior.
                    Layers.PopLayer();
                }
                else
                {
                    // Cambiar permanentemente al Layer.
                    Layers.SetLayer(action.Layer);
                }
            }

            uint8_t currentLayer = Layers.GetLayer();

            PrintLayerEvent(event, action,
                previousLayer, currentLayer);

            return true;
        }

        return false;
    }

    //================== Apply ==================//
    // Aplica el Layer actualmente activo al evento. 
    // 
    // Matrix determina: 
    // 
    //      Row 
    //      Col 
    // 
    // Layers determina: 
    // 
    //      Key 
    // 
    //================================================== 
    void Apply(MKKeyEvent& event) 
    { 
        Layers.Process(event); 
    }

    //==================================================
    // GetLayer
    //==================================================
    uint8_t GetLayer() const
    {
        return Layers.GetLayer();
    }

    //==================================================
    // GetPreviousLayer
    //==================================================
    uint8_t GetPreviousLayer() const
    {
        return Layers.GetPreviousLayer();
    }


private:

    //==================================================
    // PrintLayerEvent
    //==================================================
    //
    // Diagnóstico de LayerControl.
    //
    // Cada evento de Layer genera exactamente
    // una línea en el Monitor Serial.
    //
    // Ejemplo:
    //
    // [LayerControl] Pressed  R0 C0 Action: Momentary
    // Layer: 0 -> 1
    //
    //==================================================

    void PrintLayerEvent(
        const MKKeyEvent& event,
        const MKLayerAction& action,
        uint8_t previousLayer,
        uint8_t currentLayer
    )
    {
        Serial.print("[LayerControl] ");

        //==================================================
        // Estado
        //==================================================

        if (event.State == MKKeyState::Pressed)
        {
            Serial.print("Pressed ");
        }
        else if (event.State == MKKeyState::Released)
        {
            Serial.print("Released");
        }
        else
        {
            Serial.print("None    ");
        }


        //==================================================
        // Posición física
        //==================================================

        Serial.print(" R");
        Serial.print(event.Row);

        Serial.print(" C");
        Serial.print(event.Col);


        //==================================================
        // Tipo de acción
        //==================================================

        Serial.print(" Action: ");

        switch (action.Type)
        {
            case MKLayerActionType::Momentary:
                Serial.print("Momentary");
                break;

            case MKLayerActionType::Toggle:
                Serial.print("Toggle   ");
                break;

            default:
                Serial.print("None     ");
                break;
        }


        //==================================================
        // Cambio de Layer
        //==================================================

        Serial.print(" Layer: ");
        Serial.print(previousLayer);

        Serial.print(" -> ");

        Serial.println(currentLayer);
    }
    
    //============ Administrador de Layers ============//
    MKLayers<Board> Layers;
};