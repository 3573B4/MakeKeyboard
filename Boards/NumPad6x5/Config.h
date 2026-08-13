#pragma once

#include <Arduino.h>

//==================================================
// Make Keyboard
// Board: NumPad6x5
// Configuración
//==================================================

//==================================================
// Versión
//==================================================

constexpr uint8_t VERSION_MAJOR = 0;
constexpr uint8_t VERSION_MINOR = 1;
constexpr uint8_t VERSION_PATCH = 0;


//==================================================
// Dimensiones de la matriz
//==================================================

constexpr uint8_t ROWS = 6;
constexpr uint8_t COLS = 2;


//==================================================
// Pines de la matriz
//==================================================
//
// Filas:
//
// R0 -> GPIO14 (D5)
// R1 -> GPIO12 (D6)
// R2 -> GPIO13 (D7)
// R3 -> GPIO5  (D1)
// R4 -> GPIO4  (D2)
// R5 -> GPIO16 (D0)
//
// Columnas:
//
// C0 -> GPIO0  (D3)
// C1 -> GPIO2  (D4)
// C2 -> GPIO15 (D8)
// C3 -> GPIO3  (RX)
// C4 -> GPIO1  (TX)
//
//==================================================

extern const uint8_t RowPins[ROWS];

extern const uint8_t ColPins[COLS];