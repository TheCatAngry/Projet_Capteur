#include <SoftwareSerial.h>

#define DE_PIN 3
#define RE_PIN 3

SoftwareSerial RS485Serial(7, 8);

// ### Arduino Orange ###


void setup() {
  pinMode(DE_PIN, OUTPUT);
  pinMode(RE_PIN, OUTPUT);

  digitalWrite(DE_PIN, HIGH);
  digitalWrite(RE_PIN, HIGH);

  Serial.begin(9600);
  RS485Serial.begin(9600);

}

void loop() {
  float valeurpotentiometre = analogRead(A0);
  String donnee = String(valeurpotentiometre);
//  const char message[] = "Ca marche";

//  Serial.println(message);
  Serial.println(donnee);
//  RS485Serial.print(message);
  RS485Serial.print(valeurpotentiometre);

  delay(3000);
}
