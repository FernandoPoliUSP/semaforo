void setup() {
  // put your setup code here, to run once:
  //pinMode(LED_BUILTIN, OUTPUT);
  pinMode(8, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(8, HIGH);
  delay(5000);

  digitalWrite(8, LOW);
  digitalWrite(4, HIGH);

  delay(5000);

  digitalWrite(4, LOW);
  digitalWrite(7, HIGH);

  delay(2000);

  digitalWrite(7, LOW);

  

}
