int ldrPin = A0;
int ledPin = 9;
int threshold = 500; // আলোর সীমা (প্রয়োজনে বদলাতে পারবেন)

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  if (ldrValue < threshold) {
    digitalWrite(ledPin, HIGH); // অন্ধকার হলে লাইট জ্বলবে
  } else {
    digitalWrite(ledPin, LOW);  // আলো থাকলে লাইট নিভে যাবে
  }

  delay(200);
}