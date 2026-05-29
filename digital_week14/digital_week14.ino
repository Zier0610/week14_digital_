
const int potPin = A0;


const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};


const int numLEDs = sizeof(ledPins) / sizeof(ledPins[0]); 

void setup() {

  for (int i = 0; i < numLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  
  Serial.begin(9600);
}

void loop() {

  int sensorValue = analogRead(potPin);

  int ledLevel = map(sensorValue, 0, 1023, 0, 11);


  for (int i = 0; i < numLEDs; i++) {

    if (i < ledLevel) {
      digitalWrite(ledPins[i], HIGH); 
    } 
   
    else {
      digitalWrite(ledPins[i], LOW);  
    }
  }

  delay(10);
}
