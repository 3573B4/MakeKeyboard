#include "Config.h"

//==================================================
// Make Keyboard
// Board: NumPad6x5
// Definición de pines
//==================================================


//==================================================
// Pines de las filas
//==================================================

const uint8_t RowPins[ROWS] =
{//ESP8266
    14,     // R0 -> GPIO14 (D5)
    12,     // R1 -> GPIO12 (D6)
    13,     // R2 -> GPIO13 (D7)
    5,      // R3 -> GPIO5  (D1)
    //4,      // R4 -> GPIO4  (D2)  fila funciona
    15,     // C2 -> GPIO15 (D8) -> PREUBA
    16      // R5 -> GPIO16 (D0)
};


//==================================================
// Pines de las columnas
//==================================================

const uint8_t ColPins[COLS] =
{ //ESP8266
    0,      // C0 -> GPIO0  (D3) -> Layer Control
    2,      // C1 -> GPIO2  (D4)
    //15,     // C2 -> GPIO15 (D8) este pin no funciona como columna
    4/*,      // R4 -> GPIO4  (D2) -> PRUEBA
    3,      // C3 -> GPIO3  (RX)
    1  */     // C4 -> GPIO1  (TX)
};