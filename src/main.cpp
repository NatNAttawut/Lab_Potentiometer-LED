#include <Arduino.h>

const int potPin = A0;       
const int ledPin = D2;   

void setup() {
  Serial.begin(115200);
  Serial.println("หรี่ไฟ LED");
  pinMode(ledPin, OUTPUT);
}

void loop() {

  int rawValue = analogRead(A0);  
  int pwmValue = map(rawValue, 0, 1023, 0, 255);

  analogWrite(ledPin, pwmValue);

  Serial.print("Raw ADC: ");
  Serial.print(rawValue);
  Serial.print(" | PWM: ");
  Serial.println(pwmValue);

  delay(200);
}
