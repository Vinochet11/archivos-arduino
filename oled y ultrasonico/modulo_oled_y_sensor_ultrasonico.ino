#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define trigPin 11
#define echoPin 12

#define ANCHO_PANTALLA 128
#define ALTO_PANTALLA 64
#define OLED_ADDR 0x3C

long duration;
int cm;

Adafruit_SSD1306 display(ANCHO_PANTALLA, ALTO_PANTALLA, &Wire, -1);

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Wire.begin();

  // Inicializar OLED
  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    Serial.println(F("No se encontró el OLED"));
    while (true);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {

  // Disparo del ultrasonico
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Lectura del eco
  duration = pulseIn(echoPin, HIGH, 25000); // timeout ~4m

  // Conversión a centímetros
  cm = duration * 0.034 / 2;

  // Mostrar en OLED
  display.clearDisplay();
  display.setCursor(0, 0);
  display.println("Sensor Ultrasonico");
  display.print("Distancia: ");
  display.print(cm);
  display.println(" cm");

  display.display();

  
  Serial.print("Distancia: ");
  Serial.print(cm);
  Serial.println(" cm");

  delay(500);
}
