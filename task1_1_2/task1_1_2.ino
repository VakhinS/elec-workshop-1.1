int pirsensor = 13;
void setup() {
  pinMode(pirsensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  int value = digitalRead(pirsensor);
  Serial.println(value);
}
