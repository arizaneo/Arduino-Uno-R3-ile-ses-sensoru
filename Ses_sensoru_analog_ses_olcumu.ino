int sesPin = A0;   // Ses sensörünün analog çıkışı A0'a bağlı
int sesDeger;      // Ses değerini saklamak için değişken

void setup() {
  Serial.begin(9600);  // Seri iletişim başlat
}

void loop() {
  sesDeger = analogRead(sesPin);   // 0-1023 arası değer okur
  Serial.print("Ses degeri: ");
  Serial.println(sesDeger);
  delay(100);  // 100ms bekle, okunabilirlik için
}
