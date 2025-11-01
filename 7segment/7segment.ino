void setup() {
  pinMode(23,OUTPUT);//for led A
  pinMode(22,OUTPUT);//for led B
  pinMode(21,OUTPUT);//for led C
  pinMode(19,OUTPUT);//for led D
  pinMode(18,OUTPUT);//for led E
  pinMode(17,OUTPUT);//for led F
  pinMode(16,OUTPUT);//for led G
  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(23,0);
  digitalWrite(22,0);
  digitalWrite(21,0);
  digitalWrite(19,0);
  digitalWrite(18,0);
  digitalWrite(17,0);
  digitalWrite(16,1);
}
