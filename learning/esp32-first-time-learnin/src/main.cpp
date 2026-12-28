#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);

  Serial.begin(115200);
  delay(10000);
  Serial.println("Hello, ESP32!");
  Serial.print("Result: ");
  Serial.println(result);
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(10000); // this speeds up the simulation
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}