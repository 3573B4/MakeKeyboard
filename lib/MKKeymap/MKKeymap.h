#pragma once

#include <Arduino.h>

#include "MKConfig.h"
#include "MKKeyCodes.h"

class MKKeymap
{
public:

    static void Begin();

    static MKKeyCode GetKey(uint8_t row, uint8_t col);

private:

    static const MKKeyCode KeyMap[ROWS][COLS];
};