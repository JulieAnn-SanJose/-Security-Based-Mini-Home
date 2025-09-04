//set pin numbers
//const won't change
const int ledPin = 13;   //the number of the LED pin
const int ldrPin = A0;  //the number of the LDR pin
//ultrasonic
#define ledUltra 10
#define trigPin 11
#define echoPin 12
#define fan 6

float duration_us, distance_cm, distance_in;
void setup() {

  Serial.begin(9600);
  //LDR
  pinMode(ledPin, OUTPUT);  //initialize the LED pin as an output
  pinMode(ldrPin, INPUT);   //initialize the LDR pin as an input
  pinMode(fan, OUTPUT);
  //ULTRASONIC
  pinMode(ledUltra, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
{
  long duration, distance;
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = (duration/2) / 29.1;

if (distance < 10){
   digitalWrite(ledUltra,HIGH);
}
else {
  digitalWrite(ledUltra,LOW);
}

  Serial.print(distance);
  Serial.println(" cm");
  delay(500);
}

    //LDR
  int ldrStatus = analogRead(ldrPin);   //read the status of the LDR value
  if (ldrStatus <=100) {

    digitalWrite(ledPin, LOW);               //turn LED off
    digitalWrite(fan, LOW);
    Serial.println("LDR is DARK, LED is OFF");
   }
  else {

    digitalWrite(ledPin, HIGH);          //turn LED on
    digitalWrite(fan, HIGH);
    Serial.println("---------------");

  }
  }
  


