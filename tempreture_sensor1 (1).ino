const int sensorPin = A0;
const int ledpin=2;
const int buzzerPin=3;

void setup() {
 pinMode(ledpin,OUTPUT);
 pinMode(buzzerPin,OUTPUT);
 Serial.begin(9600);
}

void loop() {
 int sensorValue = analogRead(sensorPin);

 // Convert ADC value to voltage
 float voltage = sensorValue * (5.0 / 1023.0);

 // For TMP36
 float temperatureC = (voltage - 0.5) * 100.0;

 Serial.print("Temperature: ");
 Serial.print(temperatureC);
 Serial.println(" C");
  if( temperatureC > 26.0)
  {
  digitalWrite(2,HIGH);
  digitalWrite(3,HIGH);
 }
   else
 {
  digitalWrite(2,LOW);
  digitalWrite(3,LOW);
 }
  delay(800);
}