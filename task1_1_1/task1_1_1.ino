int ldrsensor = A0;
void setup() {
  pinMode(ldrsensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(ldrsensor);
  Serial.println(value);
}
