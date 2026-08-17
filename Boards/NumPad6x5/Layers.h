#pragma once

#include <Arduino.h>

#include "../../Core/KeyCodes/KeyCodes.h"

//==================================================
// Make Keyboard
// Layers - NumPad6x5
//==================================================
//
// NumPad6x5
//
// Layer 0 -> Calculadora
// Layer 1 -> Flechas
// Layer 2 -> Letras minúsculas
// Layer 3 -> Letras mayúsculas
// Layer 4 -> Sin función
//
// C0 está reservada exclusivamente para LayerControl.
//
//==================================================


//==================================================
// Cantidad de Layers
//==================================================

constexpr uint8_t LAYER_COUNT = 5;


//==================================================
// Layer 0
// Calculadora
//==================================================
//
//          C0          C1          C2          C3          C4
//
// R0       M0          O           ^           ■           X
// R1       M1          /           *           -
// R2       M2          7           8           9           +
// R3       M3          4           5           6           +
// R4       M4          1           2           3           Enter
// R5       M5          0           0           .           Enter
//
// Las teclas PlayStation todavía son NONE.
//
//==================================================

constexpr MKKeyCode LAYER_0_KEYMAP[6][5] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_SLASH,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_MINUS,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_7,
        MKKeyCode::MK_KEY_NUM_8,
        MKKeyCode::MK_KEY_NUM_9,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_4,
        MKKeyCode::MK_KEY_NUM_5,
        MKKeyCode::MK_KEY_NUM_6,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_1,
        MKKeyCode::MK_KEY_NUM_2,
        MKKeyCode::MK_KEY_NUM_3,
        MKKeyCode::MK_KEY_ENTER
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_0,
        MKKeyCode::MK_KEY_NUM_0,
        MKKeyCode::MK_KEY_DOT,
        MKKeyCode::MK_KEY_ENTER
    }
};


//==================================================
// Layer 1
// Flechas
//==================================================
//
//          C0          C1          C2          C3          C4
//
// R0       M0          -           UP          -           -
// R1       M1          LEFT        -           RIGHT       -
// R2       M2          7           UP          9           -
// R3       M3          LEFT        5           RIGHT       -
// R4       M4          1           DOWN        3           -
// R5       M5          -           DOWN        -           -
//
// Las posiciones 4, 8, 6 y 2 son las importantes.
//
//==================================================

constexpr MKKeyCode LAYER_1_KEYMAP[6][5] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_UP,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_LEFT,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_RIGHT,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_7,
        MKKeyCode::MK_KEY_UP,
        MKKeyCode::MK_KEY_NUM_9,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_LEFT,
        MKKeyCode::MK_KEY_NUM_5,
        MKKeyCode::MK_KEY_RIGHT,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NUM_1,
        MKKeyCode::MK_KEY_DOWN,
        MKKeyCode::MK_KEY_NUM_3,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_DOWN,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    }
};


//==================================================
// Layer 2
// Letras minúsculas
//==================================================
//
// C0 queda reservada para LayerControl.
//
// C1-C4:
//
// R0 -> A B C D
// R1 -> E F G H
// R2 -> I J K L
// R3 -> M N O P
// R4 -> Q R S T
// R5 -> U V W X
//
//==================================================

constexpr MKKeyCode LAYER_2_KEYMAP[6][5] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_A,
        MKKeyCode::MK_KEY_B,
        MKKeyCode::MK_KEY_C,
        MKKeyCode::MK_KEY_D
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_E,
        MKKeyCode::MK_KEY_F,
        MKKeyCode::MK_KEY_G,
        MKKeyCode::MK_KEY_H
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_I,
        MKKeyCode::MK_KEY_J,
        MKKeyCode::MK_KEY_K,
        MKKeyCode::MK_KEY_L
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_M,
        MKKeyCode::MK_KEY_N,
        MKKeyCode::MK_KEY_O,
        MKKeyCode::MK_KEY_P
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_Q,
        MKKeyCode::MK_KEY_R,
        MKKeyCode::MK_KEY_S,
        MKKeyCode::MK_KEY_T
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_U,
        MKKeyCode::MK_KEY_V,
        MKKeyCode::MK_KEY_W,
        MKKeyCode::MK_KEY_X
    }
};


//==================================================
// Layer 3
// Letras mayúsculas
//==================================================
//
// Por ahora utiliza los mismos códigos MK_KEY_A-X.
//
// La representación real como MAYÚSCULAS mediante
// SHIFT se resolverá posteriormente en la capa HID.
//
//==================================================

constexpr MKKeyCode LAYER_3_KEYMAP[6][5] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_A,
        MKKeyCode::MK_KEY_B,
        MKKeyCode::MK_KEY_C,
        MKKeyCode::MK_KEY_D
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_E,
        MKKeyCode::MK_KEY_F,
        MKKeyCode::MK_KEY_G,
        MKKeyCode::MK_KEY_H
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_I,
        MKKeyCode::MK_KEY_J,
        MKKeyCode::MK_KEY_K,
        MKKeyCode::MK_KEY_L
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_M,
        MKKeyCode::MK_KEY_N,
        MKKeyCode::MK_KEY_O,
        MKKeyCode::MK_KEY_P
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_Q,
        MKKeyCode::MK_KEY_R,
        MKKeyCode::MK_KEY_S,
        MKKeyCode::MK_KEY_T
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_U,
        MKKeyCode::MK_KEY_V,
        MKKeyCode::MK_KEY_W,
        MKKeyCode::MK_KEY_X
    }
};


//==================================================
// Layer 4
// Sin función
//==================================================

constexpr MKKeyCode LAYER_4_KEYMAP[6][5] =
{
    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    },

    {
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE,
        MKKeyCode::MK_KEY_NONE
    }
};


//==================================================
// Obtener código de tecla según Layer
//==================================================

/*constexpr*/ MKKeyCode GetLayerKey(
    uint8_t layer,
    uint8_t row,
    uint8_t col
)
{
    //==================================================
    // Validar fila
    //==================================================

    if (row >= 6)
        return MKKeyCode::MK_KEY_NONE;


    //==================================================
    // Validar columna
    //==================================================

    if (col >= 5)
        return MKKeyCode::MK_KEY_NONE;


    //==================================================
    // Seleccionar Layer
    //==================================================

    switch (layer)
    {
        case 0:
            return LAYER_0_KEYMAP[row][col];

        case 1:
            return LAYER_1_KEYMAP[row][col];

        case 2:
            return LAYER_2_KEYMAP[row][col];

        case 3:
            return LAYER_3_KEYMAP[row][col];

        case 4:
            return LAYER_4_KEYMAP[row][col];

        default:
            return MKKeyCode::MK_KEY_NONE;
    }
}
