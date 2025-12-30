#include <Arduino.h>
#include <TM1637Display.h>

#define CLK 11
#define DIO 12

TM1637Display display(CLK, DIO);

int angka = 0;

/* LED Pins */
const int ledMerah1  = 2;
const int ledKuning1 = 3;
const int ledHijau1  = 4;

const int ledMerah2  = 8;
const int ledKuning2 = 9;
const int ledHijau2  = 10;

/* Sensor Pins */
const int proximitySensorPin  = 1;   // Sensor kedekatan 1
const int proximitySensorPin2 = 6;   // Sensor kedekatan 2
const int ldrPin = A0;               // Sensor LDR

byte module = A0;
int ldr;
unsigned long holdDuration = 1000;

void setup() {
  display.setBrightness(0x0f); // Maksimum brightness

  pinMode(ledMerah1, OUTPUT);
  pinMode(ledKuning1, OUTPUT);
  pinMode(ledHijau1, OUTPUT);

  pinMode(ledMerah2, OUTPUT);
  pinMode(ledKuning2, OUTPUT);
  pinMode(ledHijau2, OUTPUT);

  pinMode(proximitySensorPin, INPUT);
  pinMode(proximitySensorPin2, INPUT);
  pinMode(ldrPin, INPUT);
}

/* ================= PEDESTRIAN MODE ================= */
void pedestrianMode() {
  // Lampu lalu lintas merah
  digitalWrite(ledMerah1, HIGH);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, LOW);

  // Lampu penyebrangan hijau
  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, HIGH);
}

/* ================= NORMAL TRAFFIC ================= */
void normalTraffic() {
  // Lampu kuning berkedip
  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, HIGH);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, HIGH);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, LOW);
  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, HIGH);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, HIGH);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  // Lampu lalu lintas hijau
  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, HIGH);

  // Lampu penyebrangan merah
  digitalWrite(ledMerah2, HIGH);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, LOW);

  for (angka = 10; angka >= 0; angka--) {
    display.showNumberDec(angka);
    delay(1000);
  }

  display.clear();

  // Kembali ke kondisi awal
  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, HIGH);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, HIGH);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, HIGH);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, HIGH);
  digitalWrite(ledHijau2, LOW);
  delay(500);

  digitalWrite(ledMerah1, LOW);
  digitalWrite(ledKuning1, LOW);
  digitalWrite(ledHijau1, LOW);

  digitalWrite(ledMerah2, LOW);
  digitalWrite(ledKuning2, LOW);
  digitalWrite(ledHijau2, LOW);
  delay(500);
}

/* ================= LIGHT CHECK ================= */
void checkLight() {
  int lightLevel = analogRead(ldrPin);
  int lightlevel = 9600;

  if (lightLevel > 100) {
    digitalWrite(ledMerah2, LOW);
    digitalWrite(ledKuning2, HIGH);
    digitalWrite(ledHijau2, LOW);
    delay(500);
    digitalWrite(ledKuning2, LOW);
    delay(500);
  } else {
    digitalWrite(ledKuning2, LOW);
  }
}

/* ================= MAIN LOOP ================= */
void loop() {
  int proximityValue  = digitalRead(proximitySensorPin);
  int proximityValue2 = digitalRead(proximitySensorPin2);

  checkLight();

  if (proximityValue == HIGH) {
    pedestrianMode();
  } else {
    normalTraffic();
  }
}
