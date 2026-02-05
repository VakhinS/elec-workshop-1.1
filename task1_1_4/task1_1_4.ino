int trigPin = 10;
int echoPin = 8;
void setup() {
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  Serial.begin(9600);

}

void loop() {

digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
float duration = pulseIn(echoPin, HIGH);   
float distance = duration * 0.01715;
Serial.println("Distace: ");
Serial.println(distance);
delay(500);  

}
