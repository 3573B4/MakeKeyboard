
#pragma once

#include <Arduino.h>

#include "../../Core/KeyCodes/KeyCodes.h"

//==================================================
// Make Keyboard
// Layers - Prototype2x4
//==================================================
//
// Definición de los Layers específicos de la Board.
//
// El Core solamente conoce el contrato:
//
//     Board::LayerCount
//     Board::GetLayerKey(layer, row, col)
//
// La definición de qué hace cada Layer pertenece
// exclusivamente a esta Board.
//==================================================


//==================================================
// Cantidad de Layers
//==================================================

constexpr uint8_t LAYER_COUNT = 2;


//==================================================
// Layer 0
//==================================================
//
//        C0              C1              C2              C3
//
// R0     TEMP            1               2               3
//
// R1     TOGGLE          4               5               6
//
//==================================================

//constexpr MKKeyCode LAYER_0_KEYMAP[2][4] =
constexpr MKKeyCode LAYER_0_KEYMAP[2][4] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_1,
        MKKeyCode::MK_KEY_NUM_2,
        MKKeyCode::MK_KEY_NUM_3
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_4,
        MKKeyCode::MK_KEY_NUM_5,
        MKKeyCode::MK_KEY_NUM_6
    }
};


//==================================================
// Layer 1
//==================================================
//
//        C0              C1              C2              C3
//
// R0     TEMP            A               B               C
//
// R1     TOGGLE          D               E               F
//
//==================================================

constexpr MKKeyCode LAYER_1_KEYMAP[2][4] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_A,
        MKKeyCode::MK_KEY_B,
        MKKeyCode::MK_KEY_C
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_D,
        MKKeyCode::MK_KEY_E,
        MKKeyCode::MK_KEY_F
    }
};


//==================================================
// Obtener código de tecla según Layer
//==================================================

constexpr MKKeyCode GetLayerKey(
    uint8_t layer,
    uint8_t row,
    uint8_t col
)
{
    if (row >= 2)
        return MKKeyCode::MK_KEY_NONE;

    if (col >= 4)
        return MKKeyCode::MK_KEY_NONE;


    switch (layer)
    {
        case 0:
            return LAYER_0_KEYMAP[row][col];

        case 1:
            return LAYER_1_KEYMAP[row][col];

        default:
            return MKKeyCode::MK_KEY_NONE;
    }
}

