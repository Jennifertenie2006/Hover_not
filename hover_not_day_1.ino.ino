
/*
  PROJECT: HOVER-NOT
  DAY 1: ESP32 INITIALIZATION
  PURPOSE: Test serial communication
*/

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("========================");
  Serial.println("     HOVER-NOT DRONE");
  Serial.println("========================");

  Serial.println("System initialized!");
  Serial.println("Drone status: ON");
  Serial.println("Altitude limit: 10 inches");
  Serial.println("Funny mode: ENABLED");
}

void loop() {
  Serial.println("HOVER-NOT is ready...");

  delay(2000);
}
