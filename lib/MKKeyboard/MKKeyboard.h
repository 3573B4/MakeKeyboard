#ifndef MK_KEYBOARD_H
#define MK_KEYBOARD_H

#include <Arduino.h>

#include "MKMatrix.h"

class MKKeyboard
{
public:

    void Begin();

    void Update();

private:

    MKMatrix Matrix;
};

#endif