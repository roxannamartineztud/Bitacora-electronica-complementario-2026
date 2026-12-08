

int pinLed = 3; 
int valPot = 0;
int pinPot = A0;
int valMap = 0;

void setup() {
pinMode(pinPot,INPUT);
pinMode(pinLed, OUTPUT); 

}

void loop() {
valPot = analogRead(pinPot);
valMap = map(valPot, 0,1023,0,255);
analogWrite(pinLed, valMap);
  
}
