const int  buttonPin1 = 2;    // first push button
const int ledPin1 = 12;       // LED
const int  buttonPin2 = 4;    // second push button
int lastPin1State,lastPin2State;

void setup() 
{
  pinMode(buttonPin1, INPUT);
  pinMode(ledPin1, OUTPUT);
  pinMode(buttonPin2,INPUT);
}


void loop() 
{
  // read the pushbutton input pin:
  int pin1State = digitalRead(buttonPin1);
  int pin2State = digitalRead(buttonPin2);
  if (pin1State == HIGH && lastPin1State == LOW && pin2State == LOW ) 
  {
    digitalWrite(ledPin1,HIGH);
  }

  if (pin2State == HIGH && lastPin2State == LOW && pin1State == LOW) 
  {
    digitalWrite(ledPin1,LOW);
  }
  lastPin1State = pin1State;
  lastPin2State = pin2State;
  delay(10);  
}
