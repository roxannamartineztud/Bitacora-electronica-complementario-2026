
void setup(){
  size(128,64);
  smooth(); //suavizado de bordes
  
}
void draw(){
  background(230,225,210); //Fondo tipo papel
  //---COMPOSICIÓN GEOMÉTRICA---
  //1. Bloque vertical izquierdo (simula el prisma oscuro de la foto)
  fill(255);
  stroke(0);
  strokeWeight(1);
  rect(10,10,30,40);
  
  //2. Cuadrado grande central superior (el "bloque" blanco)
  //Le ponemos un borde negro grueso para darle peso visual
  stroke(0);
  strokeWeight(1);
  fill(255);
  rect(45,10,40,40);
  
  //3. Semicirculo / Curva (simula la forma curva de la foto)
  // Usamos un arco que sale del cuadrado central
  fill(255);//le damos el toque constructivista con rojo
  noStroke();
  arc(85,30,40,40, -HALF_PI, HALF_PI);
  
  
  //4. Círculo inferrior (el cilindro,esfera)
fill(0);
ellipse(45,30,20,20);


//5. Tieángulo / Prima inclinado (lado derecho)
// Usamos un quad o un triángulo para simular la perspectiva
fill(0);
stroke(0);
strokeWeight(1);
beginShape();
vertex(90,15); //vértice superior
vertex(120,30); // vértice inferior derecho
vertex(90,50); // vértice inferior izquierdo
endShape(CLOSE);


//6. Línea diagonal que cruza  (toque constructivista)
stroke(0);
strokeWeight(1);
line(40,64,128,10);
stroke(0);
strokeWeight(2);
line(0,32,128,32);

//7. Bloque inferior(simula la base de la foto)
fill(0);
noStroke();
rect(10,55,110,5);


//esto guarda la imagen exacta en tu carpeta de processing
saveFrame("costructivista_oled.png");
println("imagen guardada");

}
