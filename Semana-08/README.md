# Clase 08- 30 septiembre
## Aprendimos a programar agregando: 
- usar botón SPST, ocupa 4 patitas por la estabilidad, pero eléctricamente se comporta como si solo tuviera 2
- código miPrimerBoton.ino
- a negarlo, comportamiento opuesto miPrimer BotonNegado.ino
- Tutorial online https://edgarpons.com/botones-en-arduino-y-comandos-if-else/. Para usar entradas y salidas digitales
- Distinguir entre análogo y digital: https://www.youtube.com/watch?v=¡8E9OSt8Xek
- escribir análogo (valores grises), o valores entre 0 y 255(en 8 bit): botonRandomIF.ino
- *Solo se puede escribir v.análogos en los pines que tienen una virgulilla: 3,5,6,9,10 y 11
- Teoría de arduino(un microcontrolador digital) https://programarfacil.com/blog/arduino-blog/pwm-com-arduino-analogico
  
## Uso de potenciómetro
 - uso de ENTRADAS analógicas con los pines AO-A5 mismo que que una resistencia variable
 - int valorPot;// crear variable donde guardamos el valor del pot
 - //se actualiza el valor en voidloop(){
 - valorPot =analogRead(potPin) }
 - tutorial similar usado Serial.begin(9600);  
    # Proxima clase : htpps://eloctavobit.com/lenguaje-programacion-parra-arduino/analogread
 - implementación dividir por 4 el valor de la entrada, (rango era de 0 y 1023 y salida de 0 a255
 - reemplazamos potenciómetro por una resistencia dependiente de la luz(LDR) con ayuda de una de 10K
 - implementación de ldr-led-invertido.ino, se logra bajar luz, se prendiera más el led
 - ejemplo variación de luz: httpps://programarfacil.com/blog/arduino-blog/ldr-arduino/

   # Tarea
   Hacer que la lectura del LDR dependa si hay un botón apretado. Si no que la intensidad de la luz no se vea afectada por la lectura del LDR

   # Reflexión
   Esto lo realice en casa primero yo sola y luego pedí ayuda a mi profe personal,jiji.
   Funciona, pero es importante meterse en la programación de los códigos para que se quede guardado el aprendizaje.
   #Debo seguir metiendo manos en arduino y en el compu programando 
