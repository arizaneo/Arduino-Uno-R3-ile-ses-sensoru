int sesPin = 2;      // Ses sensörünün dijital çıkışı
int ledPin = 8;     // LED pini

void setup() {
  pinMode(sesPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sesDurumu = digitalRead(sesPin);

  if (sesDurumu == HIGH) {   // Ses algılandı
    digitalWrite(ledPin, HIGH);
    Serial.println("Ses algılandı!");
    delay(200);              // Titreşimleri engellemek için kısa gecikme
  } else {
    digitalWrite(ledPin, LOW);
  }
}
