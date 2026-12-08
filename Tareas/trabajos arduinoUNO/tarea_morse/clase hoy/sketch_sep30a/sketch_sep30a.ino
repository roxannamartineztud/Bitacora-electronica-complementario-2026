
//crear variable
//guardar el pin del botón
int pinBoton = 2;
//bool es una variable
//que solo puede ser 0 o 1
bool estadoBoton = 0;
//donde esta el led
int pinLed = 9; 
int valorPot= 0;
int pinPot = A0;

void setup(){
//vamos a deceir que el pin del boton
//es para una entrada 
pinMode(pinBoton,INPUT);
pinMode(pinLed, OUTPUT); //led de salida

}

void loop(){
  //para leer el botónn usamos
  
  estadoBoton = digitalRead(pinBoton);
  digitalWrite(pinLed, estadoBoton);
  //valorPot = 255 - (analogRead (pinPot)/4);
  
//analogWrite(pinLed,valorPot);

 
 // delay(100);
}
// hacer modo calibración
