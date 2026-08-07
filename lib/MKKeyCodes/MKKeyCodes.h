#pragma once

#include <Arduino.h>

//==================================================
// Make Keyboard Key Codes
//==================================================

enum class MKKeyCode : uint16_t
{
    //------------------------------------------------
    // Especial
    //------------------------------------------------

    MK_KEY_NONE = 0,

    //------------------------------------------------
    // Letras
    //------------------------------------------------

    MK_KEY_A,
    MK_KEY_B,
    MK_KEY_C,
    MK_KEY_D,
    MK_KEY_E,
    MK_KEY_F,
    MK_KEY_G,
    MK_KEY_H,
    MK_KEY_I,
    MK_KEY_J,
    MK_KEY_K,
    MK_KEY_L,
    MK_KEY_M,
    MK_KEY_N,
    MK_KEY_O,
    MK_KEY_P,
    MK_KEY_Q,
    MK_KEY_R,
    MK_KEY_S,
    MK_KEY_T,
    MK_KEY_U,
    MK_KEY_V,
    MK_KEY_W,
    MK_KEY_X,
    MK_KEY_Y,
    MK_KEY_Z,

    //------------------------------------------------
    // Números
    //------------------------------------------------

    MK_KEY_NUM_1,
    MK_KEY_NUM_2,
    MK_KEY_NUM_3,
    MK_KEY_NUM_4,
    MK_KEY_NUM_5,
    MK_KEY_NUM_6,
    MK_KEY_NUM_7,
    MK_KEY_NUM_8,
    MK_KEY_NUM_9,
    MK_KEY_NUM_0,

    //------------------------------------------------
    // Símbolos
    //------------------------------------------------

    MK_KEY_MINUS,
    MK_KEY_EQUAL,
    MK_KEY_LEFT_BRACKET,
    MK_KEY_RIGHT_BRACKET,
    MK_KEY_BACKSLASH,

    MK_KEY_SEMICOLON,
    MK_KEY_QUOTE,
    MK_KEY_GRAVE,

    MK_KEY_COMMA,
    MK_KEY_DOT,
    MK_KEY_SLASH,

    //------------------------------------------------
    // Control
    //------------------------------------------------

    MK_KEY_ENTER,
    MK_KEY_ESC,
    MK_KEY_TAB,
    MK_KEY_SPACE,
    MK_KEY_BACKSPACE,

    //------------------------------------------------
    // Cursores
    //------------------------------------------------

    MK_KEY_UP,
    MK_KEY_DOWN,
    MK_KEY_LEFT,
    MK_KEY_RIGHT,

    //------------------------------------------------
    // Funciones
    //------------------------------------------------

    MK_KEY_F1,
    MK_KEY_F2,
    MK_KEY_F3,
    MK_KEY_F4,
    MK_KEY_F5,
    MK_KEY_F6,
    MK_KEY_F7,
    MK_KEY_F8,
    MK_KEY_F9,
    MK_KEY_F10,
    MK_KEY_F11,
    MK_KEY_F12,

    //------------------------------------------------
    // Modificadores
    //------------------------------------------------

    MK_KEY_LEFT_CTRL,
    MK_KEY_LEFT_SHIFT,
    MK_KEY_LEFT_ALT,
    MK_KEY_LEFT_GUI,

    MK_KEY_RIGHT_CTRL,
    MK_KEY_RIGHT_SHIFT,
    MK_KEY_RIGHT_ALT,
    MK_KEY_RIGHT_GUI
};