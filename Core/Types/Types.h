#pragma once

#include <Arduino.h>
#include "../KeyCodes/KeyCodes.h"

//==================================================
// Estado de una tecla
//==================================================

enum class MKKeyState : uint8_t
{
    None = 0,
    Pressed,
    Released,
    Hold
};

//==================================================
// Evento generado por la matriz
//==================================================

struct MKKeyEvent
{
    MKKeyState State;

    uint8_t Row;

    uint8_t Col;

    MKKeyCode Key;

    uint32_t Time;
};