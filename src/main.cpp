#include <Arduino.h>

#include "MKConfig.h"
#include <MKKeyboard.h>

MKKeyboard Keyboard;

// put function declarations here:
int myFunction(int, int);
//const int pin = 13; // D7


void setup() {
  // put your setup code here, to run once:
  //int result = myFunction(2, 3);
  //Serial.println(result);
  Serial.begin(115200);
  //pinMode(pin, INPUT_PULLUP);
  Keyboard.Begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  Keyboard.Update();
  //Serial.println(digitalRead(pin));
  //delay(200);
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}