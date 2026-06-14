#include <WiFi.h>
#include <HTTPClient.h>

#define TRIG_PIN 5
#define ECHO_PIN 18

#define LED_PIN 2
#define BUZZER_PIN 4

const char* ssid = "YOUR_WIFI";
const char* password = "YOUR_PASSWORD";

String apiKey = "YOUR_THINGSPEAK_WRITE_API";

float binHeight = 30.0;

long duration;
float distance;
float fillPercentage;

void setup() {

  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected");
}

void loop() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH);

  distance = duration * 0.034 / 2;

  fillPercentage =
      ((binHeight - distance) / binHeight) * 100;

  fillPercentage =
      constrain(fillPercentage, 0, 100);

  String status = "EMPTY";

  if(fillPercentage > 80){
    status = "FULL";
  }
  else if(fillPercentage > 50){
    status = "HALF FULL";
  }

  Serial.println("Distance: " + String(distance));
  Serial.println("Fill %: " + String(fillPercentage));
  Serial.println("Status: " + status);

  if(fillPercentage > 80){

      digitalWrite(LED_PIN,HIGH);

      tone(BUZZER_PIN,1000);

  }else{

      digitalWrite(LED_PIN,LOW);

      noTone(BUZZER_PIN);
  }

  if(WiFi.status()==WL_CONNECTED){

      HTTPClient http;

      String url =
      "http://api.thingspeak.com/update?api_key="
      + apiKey
      + "&field1="
      + String(distance)
      + "&field2="
      + String(fillPercentage);

      http.begin(url);

      http.GET();

      http.end();
  }

  delay(5000);
}