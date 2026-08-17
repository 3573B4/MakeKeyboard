#pragma once

#include <Arduino.h>

#include "../../Core/LayerControl/LayerControl.h"

//==================================================
// Make Keyboard
// LayerControl - NumPad6x5
//==================================================
//
// Primera columna:
//
//        C0
//
// R0     M0 -> Momentary Layer 1
// R1     M1 -> Toggle Layer 0
// R2     M2 -> Toggle Layer 1
// R3     M3 -> Toggle Layer 2
// R4     M4 -> Toggle Layer 3
// R5     M5 -> Toggle Layer 4
//
// C0 está reservada exclusivamente para controlar
// los Layers.
//==================================================


//==================================================
// Obtener acción de Layer
//==================================================

/*constexpr*/ MKLayerAction GetLayerAction(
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
    // Modo 1 -> Layer 0
    //==================================================

    if (row == 1 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            0
        };
    }


    //==================================================
    // R2 C0
    // Modo 2 -> Layer 1
    //==================================================

    if (row == 2 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            1
        };
    }


    //==================================================
    // R3 C0
    // Modo 3 -> Layer 2
    //==================================================

    if (row == 3 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            2
        };
    }


    //==================================================
    // R4 C0
    // Modo 4 -> Layer 3
    //==================================================

    if (row == 4 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            3
        };
    }


    //==================================================
    // R5 C0
    // Modo 5 -> Layer 4
    //==================================================

    if (row == 5 && col == 0)
    {
        return
        {
            MKLayerActionType::Toggle,
            4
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