#pragma once

#include <Arduino.h>

//==================================================
// Configuración de la versión
//==================================================
constexpr uint8_t VERSION_MAJOR = 0;
constexpr uint8_t VERSION_MINOR = 1;
constexpr uint8_t VERSION_PATCH = 0;

//==================================================
// Configuración general del teclado
//==================================================

constexpr uint8_t ROWS = 2;
constexpr uint8_t COLS = 4;

//==================================================
// Pines
//==================================================

extern const uint8_t RowPins[ROWS];
extern const uint8_t ColPins[COLS];