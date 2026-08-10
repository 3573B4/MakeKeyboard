
#pragma once

#include <Arduino.h>

#include "../Types/Types.h"

//==================================================
// Make Keyboard
// Layers
//==================================================
//
// Layers permite cambiar la función lógica de las
// teclas sin modificar Matrix ni conocer una Board
// específica.
//
// La Board proporciona el código correspondiente
// a cada tecla para cada Layer.
//
// El Core solamente conoce el contrato:
//
//     Board::GetLayerKey(layer, row, col)
//
// De esta manera:
//
//     Prototype2x4
//     NumPad
//     futuras Boards
//
// pueden tener diferentes Layers sin modificar Core.
//==================================================

template <typename Board>
class MKLayers
{
public:

    //==================================================
    // Begin
    //==================================================
    void Begin()
    {
        ActiveLayer = 0;
        PreviousLayer = 0;
    }


    //==================================================
    // Process
    //==================================================
    //
    // Recibe un evento generado por Matrix/Debounce
    // y asigna el código correspondiente al Layer
    // actualmente activo.
    //
    // Matrix sigue siendo responsable de saber
    // qué tecla física fue presionada.
    //
    // Layers solamente decide qué significa esa tecla.
    //
    //==================================================

    void Process(MKKeyEvent& event)
    {
        if (event.Row >= Board::Rows)
            return;

        if (event.Col >= Board::Cols)
            return;

        event.Key =
            Board::GetLayerKey(
                ActiveLayer,
                event.Row,
                event.Col
            );
    }


    //==================================================
    // SetLayer
    //==================================================
    //
    // Cambia directamente al Layer indicado.
    //
    // Ejemplo:
    //
    //     Layers.SetLayer(1);
    //
    //==================================================

    bool SetLayer(uint8_t layer)
    {
        if (layer >= Board::LayerCount)
            return false;

        PreviousLayer = ActiveLayer;
        ActiveLayer = layer;

        return true;
    }


    //==================================================
    // GetLayer
    //==================================================
    //
    // Devuelve el Layer actualmente activo.
    //
    //==================================================

    uint8_t GetLayer() const
    {
        return ActiveLayer;
    }


    //==================================================
    // GetPreviousLayer
    //==================================================
    //
    // Devuelve el Layer anterior.
    //
    //==================================================

    uint8_t GetPreviousLayer() const
    {
        return PreviousLayer;
    }


    //==================================================
    // PushLayer
    //==================================================
    //
    // Cambia temporalmente al Layer indicado.
    //
    // El Layer actual se guarda como PreviousLayer.
    //
    // Ejemplo:
    //
    //     Layer 0
    //        ↓
    //     PushLayer(1)
    //        ↓
    //     Layer 1
    //
    //==================================================

    bool PushLayer(uint8_t layer)
    {
        return SetLayer(layer);
    }


    //==================================================
    // PopLayer
    //==================================================
    //
    // Regresa al Layer anterior.
    //
    // Ejemplo:
    //
    //     Layer 0
    //        ↓
    //     PushLayer(1)
    //        ↓
    //     Layer 1
    //        ↓
    //     PopLayer()
    //        ↓
    //     Layer 0
    //
    //==================================================

    bool PopLayer()
    {
        if (PreviousLayer >= Board::LayerCount)
            return false;

        uint8_t layer = ActiveLayer;

        ActiveLayer = PreviousLayer;
        PreviousLayer = layer;

        return true;
    }


private:

    //==================================================
    // Estado del Layer
    //==================================================

    uint8_t ActiveLayer = 0;

    uint8_t PreviousLayer = 0;
};

