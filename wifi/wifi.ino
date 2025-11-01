#include<WiFi.h>
//to add library for bluetooth connection
void setup() {
 Serial.begin(115200);
 WiFi.disconnect();
 WiFi.begin("Library 2","library@123");
 Serial.println("Device started to connect....");
 while(WiFi.status()!= WL_CONNECTED)
 {
  delay(100);
  Serial.println("Connecting to wifi");
 }
 Serial.println("Connected");
}
void loop() {
 }
