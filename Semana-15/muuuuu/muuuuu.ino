#define caja1   5
#define caja2   6
#define TRIG_PIN 4
#define ECHO_PIN 3
const int UMBRAL = 60;   //treinta cm para detectar a alguien

//sensor HC-SR04:
int medirDistancia() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duracion = pulseIn(ECHO_PIN, HIGH, 25000); // timeout 25ms
  if (duracion == 0) return 999;                  // sin eco
  return duracion * 0.034 / 2;                    // cm
}

// Promedia 3 lecturas para evitar falsos positivos
int distanciaFiltrada() {
  int s = 0;
  for (int i = 0; i < 3; i++) {
    s += medirDistancia();
    delay(10);
  }
  return s / 3;
}

bool hayPersona() {
  return distanciaFiltrada() < UMBRAL;
}

// Cajas:
// Pulso "seguro": si alguien se acerca, corta y devuelve true
bool pulsoSeguro(int motor, int intensidad, int ms) {
  analogWrite(motor, intensidad);
  unsigned long t0 = millis();
  while (millis() - t0 < ms) {
    if (hayPersona()) {
      analogWrite(motor, 0);
      return true;
    }
    delay(10);
  }
  analogWrite(motor, 0);
  return false;
}

// Espera segura: si alguien se acerca, corta y devuelve true
bool esperarSeguro(int ms) {
  unsigned long t0 = millis();
  while (millis() - t0 < ms) {
    if (hayPersona()) return true;
    delay(10);
  }
  return false;
}

// Conversación de las cajas:
void conversacion() {
  // Caja 1 "habla"
  if (pulsoSeguro(caja1, 130, 400)) return;
  if (esperarSeguro(150)) return;

  // Caja 2 "responde"
  if (pulsoSeguro(caja2, 130, 400)) return;
  if (esperarSeguro(500)) return;

  // Caja 1 hace DOS sonidos
  if (pulsoSeguro(caja1, 220, 130)) return;
  if (esperarSeguro(120)) return;
  if (pulsoSeguro(caja1, 220, 130)) return;
  if (esperarSeguro(500)) return;

  // Caja 2 responde igual
  if (pulsoSeguro(caja2, 220, 130)) return;
  if (esperarSeguro(120)) return;
  if (pulsoSeguro(caja2, 220, 130)) return;
  if (esperarSeguro(900)) return;
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(caja1, OUTPUT);
  pinMode(caja2, OUTPUT);
  analogWrite(caja1, 0);
  analogWrite(caja2, 0);
}

void loop() {
  if (hayPersona()) {
    // Pánico: vibración máxima continua mientras esté cerca
    analogWrite(caja1, 255);
    analogWrite(caja2, 255);
    delay(40); // respiración corta para no saturar el sensor
  } else {
    // Conversación normal
    conversacion();
  }
}
