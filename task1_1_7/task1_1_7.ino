#include <DHT11.h>
DHT11 dht11(12);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}
int temperature = 0;
int humidity = 0;
void loop() {
  dht11.readTemperatureHumidity(temperature, humidity);
  

  Serial.print("H: ");
  Serial.println(humidity);
  Serial.print("T: ");
  Serial.println(temperature);

}
