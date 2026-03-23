#include <Arduino.h>


// Definições de Pinos
const int pinoBotao = 2; 
const int pinoLED = 3; 

void setup() {
  // Ativa o resistor interno (PULLUP)
  pinMode(pinoBotao, INPUT_PULLUP); 
  pinMode(pinoLED, OUTPUT);
}

void loop() {
  // Lógica invertida por causa do INPUT_PULLUP
  int pressionado = digitalRead(pinoBotao);

  if (pressionado == LOW) { 
    // Valor 600 na escala de 1023 convertido para PWM (0-255)
    // 600 / 1023 * 255 = 150
    analogWrite(pinoLED, 150); 
  } else {
    analogWrite(pinoLED, 0);
  }
}