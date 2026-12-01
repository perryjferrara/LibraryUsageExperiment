#include <Arduino.h>
#include "mylib.h"

mylibClass mylibObject;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("lib usage example");
  mylib_function();
  mylibObject.mylib_method();
  delay(1000);
}
