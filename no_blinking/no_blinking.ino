void setup() {
  // put your setup code here, to run once:
  pinMode(13,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(13,HIGH); // 5v
  delay(10); //ms
  digitalWrite(13,LOW); //0v
  delay(10);
}
