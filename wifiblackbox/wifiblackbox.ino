#include <WiFi.h>

const char* ssid = "NAGEN";
const char* password = "Nagen@2003";

int tryConnectCounter = 0;

void WiFiStationConnected(WiFiEvent_t event, WiFiEventInfo_t info)
{
  Serial.println("Connected to AP.");
}

void WiFiStationDisconnected(WiFiEvent_t event, WiFiEventInfo_t info)
{
  tryConnectCounter++;

  if (WiFi.getAutoConnect())
  {
    Serial.println("Failed to connect to AP. Attempt: " + String(tryConnectCounter));

    WiFi.begin(ssid, password);

    if (tryConnectCounter >= 3)
    {
      WiFi.disconnect();
      WiFi.setAutoConnect(false);
    }
  }
}

void setup()
{
  Serial.begin(115200);
  Serial.println();
  Serial.println("Connecting to WiFi...");

  WiFi.onEvent(WiFiStationConnected, WiFiEvent_t::ARDUINO_EVENT_WIFI_STA_CONNECTED);
  WiFi.onEvent(WiFiStationDisconnected, WiFiEvent_t::ARDUINO_EVENT_WIFI_STA_DISCONNECTED);

  WiFi.begin(ssid, password);
}

void loop()
{
  // Nothing to do here
}
