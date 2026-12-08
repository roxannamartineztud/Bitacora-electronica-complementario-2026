//variables para los colores (Paleta Constructivista)
color rojo = color(250,30,30);
color negro = color(20,20,20);
color crema= color(240,235,220);
color gris = color(100,80,100);
color azul =color(20,150,150);
color beige =color(0,125,100);

void setup(){
  size(1000,500);
  smooth(6); //suavizado de bordes
  
}
void draw(){
  background(beige); //Fondo tipo papel
  //---COMPOSICIÓN GEOMÉTRICA---
  //1. Bloque vertical izquierdo (simula el prisma oscuro de la foto)
  fill(gris);
  noStroke();
  rect(80,180,280,300);
  
  //2. Cuadrado grande central superior (el "bloque" blanco)
  //Le ponemos un borde negro grueso para darle peso visual
  stroke(negro);
  strokeWeight(6);
  fill(crema);
  rect(350,200,350,300);
  
  //3. Semicirculo / Curva (simula la forma curva de la foto)
  // Usamos un arco que sale del cuadrado central
  fill(rojo);//le damos el toque constructivista con rojo
  noStroke();
  arc(300,350,390,300, -HALF_PI, HALF_PI);
  
  
  //4. Círculo inferrior (el cilindro,esfera)
fill(crema);
stroke(negro);
strokeWeight(4);
ellipse(390,400,190,190);


//5. Tieángulo / Prima inclinado (lado derecho)
// Usamos un quad o un triángulo para simular la perspectiva
fill(azul);
stroke(negro);
strokeWeight(3);
beginShape();
vertex(550,300); //vértice superior
vertex(850,400); // vértice inferior derecho
vertex(600,490); // vértice inferior izquierdo
endShape(CLOSE);


//6. Línea diagonal que cruza  (toque constructivista)
stroke(negro);
strokeWeight(6);
line(600,500,990,250);
stroke(negro);
strokeWeight(4);
line(400,400,980,250);

//7. Bloque inferior(simula la base de la foto)
fill(negro);
noStroke();
rect(100,400,550,5);


//---LÓGICA DEL TEXTO ANIMADO (ajustado para lienzo 1000x500)---
//Usamos millis() para tiempo constante (elciclo dura 8 segundos)
float cicloTiempo = millis()% 8000;

//1. CONTROL DE OPACIDAD(Fade in y Fade out)
float opacidad = 255; 

if (cicloTiempo > 400){
  //Desaparece en los últimos 2 segundos
  opacidad = map(cicloTiempo, 4000,6000,255,0);
}else if (cicloTiempo <1000){
  //Aparece en el primer segundo
  opacidad = map(cicloTiempo,0,1000,0,255);
}

//2. MOVIMIENTO DE REBOTE
//El texto se moverá de X=150 a X=850 para que quepa bien en los 1000 de ancho 
float textoX = map(sin(cicloTiempo *0.002), -1,1,200,750);

//Aquí esta el TRUCO Ponemos el texto arriba(Y=90) para que no choque con tus figuras

float textoY=90;


//3. DIBUJAR EL TEXTO
fill(crema,opacidad); //Aplicamos la transparencia al color negro
textSize(68);
textAlign(CENTER,CENTER);  //Centramos el texto respecto a su coordenada


//4. Efecto "máquina de escribir" o "revelado" (opcional)
//Hacemos que las letras aparezcan de a poco
String frase = "PIENSA POR TI MISMO";
int letrasVisibles = int(map(cicloTiempo,0,1500,0,frase.length()));


//Evitamos errores si el número de letras se pasa
if (letrasVisibles>frase.length()) letrasVisibles = frase.length();
if (letrasVisibles < 0) letrasVisibles = 0;

//Imprimimos la frase recortada
text(frase.substring(0, letrasVisibles), textoX, textoY);

}
