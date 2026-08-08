#pragma once

#include <Arduino.h>

//#include "../../Boards/Prototype2x4/Board.h"
#include "../../Boards/Prototype2x4/Config.h"
#include "../../Boards/Prototype2x4/Keymap.h"

#include "../KeyCodes/KeyCodes.h"

class MKKeymap
{
public:

    static void Begin();

    static MKKeyCode GetKey(uint8_t row, uint8_t col);

};