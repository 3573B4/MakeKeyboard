#pragma once

#include <Arduino.h>
#include "../../Core/KeyCodes/KeyCodes.h"

//==================================================
// Keymap - Prototype 2x4
//==================================================
//
//        C0              C1              C2              C3
//
// R0     1               2               3               4
//
// R1     5               6               7               8
//
//==================================================

constexpr MKKeyCode BOARD_KEYMAP[2][4] =
{
    {
        MKKeyCode::MK_KEY_NUM_1,
        MKKeyCode::MK_KEY_NUM_2,
        MKKeyCode::MK_KEY_NUM_3,
        MKKeyCode::MK_KEY_NUM_4
    },

    {
        MKKeyCode::MK_KEY_NUM_5,
        MKKeyCode::MK_KEY_NUM_6,
        MKKeyCode::MK_KEY_NUM_7,
        MKKeyCode::MK_KEY_NUM_8
    }
};