#include <Servo.h>

Servo myServo;

const int ldrPin = A0;
const int threshold = 500;   // Change this if needed

void setup() {
  myServo.attach(9);
  myServo.write(0);           // Initial position
  Serial.begin(9600);
}

void loop() {
  int ldrValue = analogRead(ldrPin); 
  Serial.println(ldrValue);
    
  if (ldrValue < threshold) {      
    // LDR covered (dark)
    myServo.write(90);
  } else {
    // Light on LDR
    myServo.write(0);
  }

  delay(100);
}