const int ledPin = 12;
const int buzzerPin = 11;
const int echoPin = 10;
const int trigPin = 9;
const int targetDistance = 5;

void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);
  const long duration = pulseIn(echoPin, HIGH);
  const int distance = (duration * 0.0343) /2;
  Serial.print("Distance: ");
  Serial.println(distance);
  if(distance > 0 && distance <= targetDistance)
  {
  digitalWrite(ledPin, HIGH);
  digitalWrite(buzzerPin, HIGH);
  }
  else if (distance > 7)
  {
  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, LOW);
  }
  delay(100);
}
