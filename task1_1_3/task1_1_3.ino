int ledpin = 13;
int soundsensor = A0;
void setup()
{
  pinMode(ledpin, OUTPUT);
  pinMode(soundsensor, INPUT);
  Serial.begin(9600);
}

void loop()
{
  int value = analogRead(soundsensor);
  Serial.println(value);
  if (value >= 200)
  {
    digitalWrite(ledpin, HIGH);
    delay(2000);
    digitalWrite(ledpin, LOW);
  }
}