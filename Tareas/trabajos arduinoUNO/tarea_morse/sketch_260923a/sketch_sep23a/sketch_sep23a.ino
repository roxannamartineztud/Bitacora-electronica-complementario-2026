int patitaLed = 9;

void setup() {
  //patita 9 se comporta como
 pinMode(patitaLed,OUTPUT);
}

void loop() {
// la raya:
digitalWrite(patitaLed, HIGH);  
delay(1000);//delay se coloca
digitalWrite(patitaLed, LOW);  
delay(500);
//para cerrar la 
delay(100);

}

void punto(){

//funcion va escribir un punto en mi led)
digitalWrite(patitaLed, HIGH);  
delay(100);//delay se coloca en milisegundos
digitalWrite(patitaLed, LOW);  
delay(500);



}
