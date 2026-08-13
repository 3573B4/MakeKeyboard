#pragma once

#include <Arduino.h>

#include "../../Core/KeyCodes/KeyCodes.h"

//==================================================
// Make Keyboard
// Keymap - NumPad6x5
//==================================================
//
// Matriz:
//
//          C0          C1          C2          C3          C4
//
// R0       M0          O           ^           ■           X
// R1       M1          /           *           -           -
// R2       M2          7           8           9           +
// R3       M3          4           5           6           +
// R4       M4          1           2           3           Enter
// R5       M5          0           0           .           Enter
//
// C0 está reservada exclusivamente para LayerControl.
//
//==================================================

constexpr MKKeyCode BOARD_KEYMAP[6][5] =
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