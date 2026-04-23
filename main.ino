const int pin555 = 2;
const int pinFF = 3;

unsigned long tiempoAnterior = 0;
float frecuencia555 = 0;
float frecuenciaFF = 0;
int pulsos555 = 0;

void setup() {
  pinMode(pin555, INPUT);
  pinMode(pinFF, INPUT);
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(pin555) == HIGH) {
    pulsos555++;
    while(digitalRead(pin555) == HIGH);
  }

  if (millis() - tiempoAnterior >= 1000) {
    frecuencia555 = pulsos555;
    frecuenciaFF = frecuencia555 / 2;
    
    Serial.print("Freq 555: ");
    Serial.print(frecuencia555);
    Serial.print(" Hz | Freq FF: ");
    Serial.print(frecuenciaFF);
    Serial.println(" Hz");
    
    pulsos555 = 0;
    tiempoAnterior = millis();
  }
  
}