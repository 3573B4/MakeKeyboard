#pragma once

#include <Arduino.h>

#include "../../Core/LayerControl/LayerControl.h"

//==================================================
// Make Keyboard
// LayerControl - Prototype2x4
//==================================================
//
// Definición de las teclas físicas que controlan
// los Layers.
//
//        C0              C1              C2              C3
//
// R0     TEMP            1               2               3
//
// R1     TOGGLE          4               5               6
//
//==================================================


//==================================================
// Obtener acción de Layer
//==================================================

constexpr MKLayerAction GetLayerAction(
    uint8_t row,
    uint8_t col
)
{
    //==================================================
    // R0 C0
    // Layer temporal
    //==================================================

    if (row == 0 && col == 0)
    {
        return
        {
            MKLayerActionType::Momentary,
            1
        };
    }


    //==================================================
    // R1 C0
    // Layer permanente
    //==================================================

    if (row == 1 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            1
        };
    }


    //==================================================
    // Resto de las teclas
    //==================================================

    return
    {
        MKLayerActionType::None,
        0
    };
}