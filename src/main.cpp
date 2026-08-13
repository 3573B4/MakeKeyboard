#include <Arduino.h>

//#include "../Boards/Prototype2x4/Board.h"
#include "../Boards/NumPad6x5/Board.h"

#include "../Core/Keyboard/Keyboard.h"

//using ActiveBoard = Prototype2x4;
using ActiveBoard = NumPad6x5;

MKKeyboard<ActiveBoard> Keyboard;

void setup() {
  Serial.begin(115200);

  Keyboard.Begin();
}

void loop() {
  Keyboard.Update();
}
