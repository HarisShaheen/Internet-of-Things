#define BLYNK_PRINT Serial
#define BLYNK_TEMPLATE_ID        "TMPL6N5eJ1ok1"
#define BLYNK_TEMPLATE_NAME      "Smart Door Alarm System"
#define BLYNK_AUTH_TOKEN         "suFXMnvKZ00jxZftV0moxI83KZrgpMPC"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Gareeb ho ap";
char pass[] = "harisshaheen";

const int sensorPin = 23;
const int buzzerPin = 4;
const int Ledpin1=21;
const int Ledpin2=5;

void setup() {
  Serial.begin(115200);
  pinMode(sensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(Ledpin1, OUTPUT);
  pinMode(Ledpin2, OUTPUT);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();
  int sensorState = digitalRead(sensorPin);
  
  if (sensorState == LOW) {
    digitalWrite(buzzerPin,HIGH);
    digitalWrite(Ledpin2,HIGH);
    digitalWrite(Ledpin1,LOW);
    Serial.println("Door is opened");
    Blynk.logEvent("door_alert", "Door is opened");
  } else {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(Ledpin1,HIGH);
    digitalWrite(Ledpin2,LOW);
    Serial.println("Door is closed");
  }
}

