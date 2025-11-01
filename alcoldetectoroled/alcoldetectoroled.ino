#include <Wire.h> // Library for I2C communication
#include <Adafruit_SSD1306.h> // Library for OLED display

#define OLED_RESET 4 // Reset pin for OLED display
Adafruit_SSD1306 display(OLED_RESET); // Create OLED display object

#define sensor_pin A0 
#define G_led 8 
#define R_led 9 
#define buzzer 13
float adcValue=0, val=0, mgL=0;

void setup(){ 
  pinMode(sensor_pin, INPUT);
  pinMode(R_led,OUTPUT); // declare Red LED as output
  pinMode(G_led,OUTPUT); // declare Green LED as output
  pinMode(buzzer,OUTPUT); // declare Buzzer as output
  
  Serial.begin(9600); // Initialize serial monitor
  
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C); // Initialize OLED display
  display.clearDisplay(); // Clear OLED display
  display.setTextSize(2); // Set text size
  display.setTextColor(WHITE); // Set text color
  
  display.setCursor(0,0);
  display.println("Alcohol Detector");
  display.display();
  delay(2000);
  display.clearDisplay();
}

void loop(){
  adcValue=0;
  for(int i=0;i<10;i++){
    adcValue+= analogRead(sensor_pin);
    delay(10);
  }
  val = (adcValue/10) * (5.0/1024.0);
  mgL = 0.67 * val;
  
  Serial.print("BAC: ");
  Serial.print(mgL,3);
  Serial.println(" mg/L");
  
  display.setCursor(0,0);
  display.print("BAC: ");
  display.print(mgL,3);
  display.println(" mg/L");
  display.display();
  
  if(mgL>0.8){
    display.setCursor(0,20);
    display.println("Drunk");
    display.display();
    digitalWrite(buzzer, HIGH); 
    digitalWrite(G_led, LOW); // Turn LED off.   
    digitalWrite(R_led, HIGH);  // Turn LED on.
    delay(300);
  }else{
    display.setCursor(0,20);
    display.println("Normal");
    display.display();
    digitalWrite(G_led, HIGH); // Turn LED on.  
    digitalWrite(R_led, LOW);  // Turn LED off.
  }
  
  digitalWrite(buzzer, LOW);
  delay(100);
}