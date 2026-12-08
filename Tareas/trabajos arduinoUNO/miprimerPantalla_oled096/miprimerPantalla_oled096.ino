#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 pantallita(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);


void setup() {
if(!pantallita.begin (SSD1306_SWITCHCAPVCC, 0x3C)){
  for(;;); 
}
pantallita.clearDisplay();

pantallita.setTextColor(WHITE);

}

void loop() {
pantallita.clearDisplay(); 
pantallita.setCursor(0,1);
pantallita.setTextSize(2);
pantallita.println("HOLA MUNDO");
pantallita.setCursor(0,19);
pantallita.setTextSize(2);
pantallita.println("CHAO MUNDO");
pantallita.display();

delay(1000);

pantallita. clearDisplay();
pantallita. setCursor(0,1);
pantallita. println("HOLA MUNDO");
pantallita. display();
delay(1000);


}
