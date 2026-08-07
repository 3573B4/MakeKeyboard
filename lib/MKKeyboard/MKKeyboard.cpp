#include "MKKeyboard.h"

void MKKeyboard::Begin()
{
    Matrix.Begin();
}

void MKKeyboard::Update()
{
    
    MKKeyEvent event;
    
    if (!Matrix.Scan(event))
        return;
    
    Serial.print("Estado: ");
    
    if (event.State == MKKeyState::Pressed)
    {
        Serial.print("Pressed");
    }
    else
    {
        Serial.print("Released");
    }

    Serial.print("  Fila: ");
    Serial.print(event.Row);

    Serial.print("  Columna: ");
    Serial.print(event.Col);

    Serial.print("  Codigo: ");
    Serial.println((uint16_t)event.Key);

}