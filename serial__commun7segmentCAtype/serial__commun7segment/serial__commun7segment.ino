// CA 7 Segment 
// Serial Input 7 Segment 

void setup() {
  Serial.begin(9600);
  pinMode(15,OUTPUT);//ledA
  pinMode(16,OUTPUT);//ledB
  pinMode(17,OUTPUT);//ledC
  pinMode(18,OUTPUT);//ledD
  pinMode(21,OUTPUT);//ledE
  pinMode(22,OUTPUT);//ledF
  pinMode(23,OUTPUT);//ledG
}
char data;
void loop() {
   if (Serial.available()>0)
  {
    data = Serial.read();
    if(data == '0')
    {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,0);
  digitalWrite(22,0);
  digitalWrite(23,1);
  Serial.println("Displaying 0");
    }
  else if(data == '1')
  {
  digitalWrite(15,1);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,1);
  digitalWrite(21,1);
  digitalWrite(22,1);
  digitalWrite(23,1);
  Serial.println("Displaying 1");
    }
   else if(data == '2')
  {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,1);
  digitalWrite(18,0);
  digitalWrite(21,0);
  digitalWrite(22,1);
  digitalWrite(23,0);
  Serial.println("Displaying 2");
    }
    else if(data == '3')
  {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,1);
  digitalWrite(22,1);
  digitalWrite(23,0);
  Serial.println("Displaying 3");
    }
    else if(data == '4')
  {
  digitalWrite(15,1);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,1);
  digitalWrite(21,1);
  digitalWrite(22,0);
  digitalWrite(23,0);
  Serial.println("Displaying 4");
    }
    else if(data == '5')
  {
  digitalWrite(15,0);
  digitalWrite(16,1);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,1);
  digitalWrite(22,0);
  digitalWrite(23,0);
  Serial.println("Displaying 5");
    }
    else if(data == '6')
  {
  digitalWrite(15,0);
  digitalWrite(16,1);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,0);
  digitalWrite(22,0);
  digitalWrite(23,0);
  Serial.println("Displaying 6");
    }
    else if(data == '7')
  {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,1);
  digitalWrite(21,1);
  digitalWrite(22,1);
  digitalWrite(23,1);
  Serial.println("Displaying 7");
    } 
 else if(data == '8')
  {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,0);
  digitalWrite(22,0);
  digitalWrite(23,0);
  Serial.println("Displaying 8");
    }
    else if(data == '9')
  {
  digitalWrite(15,0);
  digitalWrite(16,0);
  digitalWrite(17,0);
  digitalWrite(18,0);
  digitalWrite(21,1);
  digitalWrite(22,0);
  digitalWrite(23,0);
  Serial.println("Displaying 9");
    }   
  }
}
