int sensor = 8;
int source = 13;
void setup() {
  pinMode(sensor, INPUT);
  pinMode(source, OUTPUT);
  Serial.begin(9600);

}

void loop() {
  
  int value = digitalRead(sensor);
  Serial.println(value);

}
