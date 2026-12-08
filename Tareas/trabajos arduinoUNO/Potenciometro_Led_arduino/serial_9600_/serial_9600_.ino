

int pinLed = 3;

int valPot = 0;
int pinPot = A0;
int valMap = 0;

void setup(){
pinMode (pinLed,OUTPUT);
pinMode(pinPot,INPUT);
Serial.begin(9600);

}

void loop() {
valPot = analogRead(pinPot);
valMap = map(valPot,0,1023,0,255);

Serial.print(valPot);
delay(200);
}
