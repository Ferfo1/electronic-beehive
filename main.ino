// Pinek meghatározása
const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 13;

// Időzítéshez szükséges változók
unsigned long ledOnTime = 0;       // Időbélyeg, amikor a LED bekapcsolt
const long durationTime = 30000;   // 30 másodperc ezredmásodpercben (30 * 1000)
bool ledActive = false;            // Figyeli, hogy a LED éppen világít-e

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  
  digitalWrite(ledPin, LOW); // Alaphelyzetben a LED ki van kapcsolva
  Serial.begin(9600);        // Soros monitor indítása a teszteléshez
}

void loop() {
  long duration, distance;

  // Ultrahangos impulzus kiküldése
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Visszaverődés idejének mérése
  duration = pulseIn(echoPin, HIGH);

  // Távolság kiszámítása centiméterben
  distance = duration * 0.034 / 2;

  // Távolság kiírása a soros monitorra (nyisd meg az IDE-ben a teszthez)
  Serial.print("Tavolsag: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Feltétel ellenőrzése: 50 cm-en belül van-e valaki és a LED még nem világít
  if (distance > 0 && distance <= 50 && !ledActive) {
    digitalWrite(ledPin, HIGH);   // LED bekapcsolása
    ledOnTime = millis();         // Elmentjük a bekapcsolás pontos idejét
    ledActive = true;             // Jelezzük, hogy a LED aktív
    Serial.println("Valaki kozeledett! LED bekapcsolva 30 masodpercre.");
  }

  // Időzítő ellenőrzése: ha letelt a 30 másodperc (30000 ms)
  if (ledActive && (millis() - ledOnTime >= durationTime)) {
    digitalWrite(ledPin, LOW);    // LED kikapcsolása
    ledActive = false;            // Reseteljük az állapotot
    Serial.println("30 masodperc letelt, LED kikapcsolva.");
  }

  delay(100); // Rövid szünet a mérések között a stabilitásért
}
