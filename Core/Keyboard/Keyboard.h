#pragma once

#include <Arduino.h>

#include "../Matrix/Matrix.h"
#include "../Debounce/Debounce.h"
#include "../LayerControl/LayerControl.h"

//==================================================
// Make Keyboard
// Keyboard
//==================================================
//
// MKKeyboard es el orquestador principal del Core. 
// 
// No implementa: 
// 
//      - Matrix 
//      - Debounce 
//      - Layers 
//      - LayerControl 
// 
// Solamente coordina el flujo entre ellos. 
//
// Flujo:
//
//      Matrix
//         ↓
//      Debounce
//         ↓
//      LayerControl
//         ↓
//      Layers
//         ↓
//      Evento final
//
//==================================================

template <typename Board>
class MKKeyboard
{
public:

    void Begin();

    void Update();

private:

    //=============== Mostrar evento ===============//
    void PrintEvent(
        const MKKeyEvent& event
    );


    //============== Módulos del teclado ==============//
    MKMatrix<Board> Matrix;
    MKDebounce<Board> Debounce;
    MKLayerControl<Board> LayerControl;

};

template <typename Board>
void MKKeyboard<Board>::Begin()
{
    Matrix.Begin();
    Debounce.Begin();
    LayerControl.Begin();
}

template <typename Board>
void MKKeyboard<Board>::Update()
{
    
    MKKeyEvent matrixEvent;
    MKKeyEvent keyboardEvent;

    //================================================== 
    // 1. Matrix 
    //================================================== 
    // 
    // Buscar cambios físicos en la matriz. 
    // 
    // Si existe un cambio, Matrix genera un evento 
    // físico. 
    // 
    //==================================================
    if (Matrix.Scan(matrixEvent))
    {
        // 2. Enviar evento al Debounce
        Debounce.ProcessRawEvent(matrixEvent);
    }

    //================================================== 
    // 2. Debounce 
    //================================================== 
    // 
    // Esperar hasta que el cambio sea estable. 
    // 
    //==================================================
    // 3. Revisar si existe un evento confirmado
    if (!Debounce.Update(keyboardEvent))
    {
        return;
    }

    //================================================== 
    // 3. LayerControl 
    //================================================== 
    // 
    // Determinar si la tecla tiene comportamiento 
    // especial relacionado con Layers. 
    // 
    // Si Process devuelve true, significa que la 
    // tecla fue consumida por LayerControl. 
    // 
    //==================================================
    if (LayerControl.Process(keyboardEvent))
    {
        return;
    }

    //==================================================
    // 4. Aplicar Layer al código de tecla
    //==================================================
    // // La tecla no era un control de Layer. 
    // 
    // Ahora obtenemos el código lógico correspondiente 
    // al Layer actualmente activo. 
    // 
    //==================================================
    LayerControl.Apply(keyboardEvent);

    //================================================== 
    // 5. Evento final 
    //================================================== 
    PrintEvent(keyboardEvent);
    
}

//===================== PrintEvent =====================// 
// 
// Por ahora solamente mostramos el evento por Serial. 
// 
// Posteriormente este punto podrá convertirse en: 
// 
// HID 
// USB 
// Bluetooth 
// Macro 
// etc. 
// 
//================================================== 
template <typename Board> 
void MKKeyboard<Board>::PrintEvent( 
    const MKKeyEvent& event 
) 
{ 
    Serial.print("Estado: "); 
    if (event.State == MKKeyState::Pressed) 
    { 
        Serial.print("Pressed"); 
    } 
    else if (event.State == MKKeyState::Released) 
    { 
        Serial.print("Released"); 
    } 
    else 
    { 
        Serial.print("None"); 
    } 
    
    Serial.print(" Fila: "); 
    Serial.print(event.Row); 
    Serial.print(" Columna: "); 
    Serial.print(event.Col); 
    Serial.print(" Codigo: "); 
    Serial.println( 
        (uint16_t)event.Key
    ); 
}