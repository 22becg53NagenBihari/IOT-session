#include <WiFi.h>
#include <ThingSpeak.h>

const char* ssid = "NAGEN";
const char* password = "Nagen@2003";
unsigned long channelNumber = 2459305;
const char * writeAPIKey = "M97B1U7HRFI321A3";

WiFiClient client;

void setup() {
  Serial.begin(9600);
  ThingSpeak.begin(client);
  pinMode(16, OUTPUT);
  
  Serial.println("Connecting to WiFi");
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected to WiFi");
}

void loop() {
  int light_data = ThingSpeak.readIntField(channelNumber, 1, writeAPIKey);
  Serial.println(light_data);
  
  if (light_data == 1) {
    digitalWrite(16, HIGH);
  } else {
    digitalWrite(16, LOW);
  }
  delay(15000); // Add delay to avoid excessive requests
}
