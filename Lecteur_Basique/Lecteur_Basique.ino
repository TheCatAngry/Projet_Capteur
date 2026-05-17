#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>

SoftwareSerial RS485Serial(7, 8);
LiquidCrystal_I2C MonLCD(0x27, 20, 4);

#define DE_PIN 3
#define RE_PIN 3


// ### Arduino Blanc ###

String message;

void setup() {
  pinMode(DE_PIN, OUTPUT);
  pinMode(RE_PIN, OUTPUT);

  digitalWrite(DE_PIN, LOW);
  digitalWrite(RE_PIN, LOW);

  Serial.begin(9600);
  RS485Serial.begin(9600);

  MonLCD.init();
  MonLCD.backlight();
}

void loop() {
  if (RS485Serial.available()) {
    float incomingfloat = RS485Serial.parseFloat();
    Serial.println(incomingfloat);
    MonLCD.setCursor(5, 0);
    MonLCD.print(incomingfloat);
  }
}
