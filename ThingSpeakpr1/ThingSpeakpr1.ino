//ThingSpeak_Light on/off
#include <WiFi.h>

#include <ThingSpeak.h>
const char *ssid = "NAGEN";
const char *password = "Nagen@2003";

int  light_data;
WiFiClient client;

void setup()
{
  light_data = 0;
Serial.begin(9600);
ThingSpeak.begin(client);
pinMode(16, INPUT);
  WiFi.disconnect();
  delay(1000);
   WiFi.begin(ssid, password);
  Serial.println("Connecting");
  while ((!(WiFi.status() == WL_CONNECTED))){
    delay(300);
    Serial.print(".");

  }
  Serial.println("Connected");

}


void loop()
{

   int light_data = analogRead(16); // Read data from the sensor
  
  Serial.print("Data: ");
  Serial.println(light_data);

  // Update ThingSpeak with the sensor data
  ThingSpeak.writeField(2459305, 1, light_data, "9JOYTZSVNJPRYX8B");

  delay(20000);
}
