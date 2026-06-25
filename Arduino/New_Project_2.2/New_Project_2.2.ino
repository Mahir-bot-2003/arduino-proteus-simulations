void setup() {
  // put your setup code here, to run once:
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int x =random(10,13);
  digitalWrite(x, HIGH);
  delay(100);
  digitalWrite(x,0);
  delay(100);
}
