int bomba = 8;          // Pin digital conectado al relé
int humedad = 0;        // Variable para almacenar la lectura del sensor

void setup() {
  Serial.begin(9600);   // Iniciamos comunicación serial para monitoreo
  pinMode(bomba, OUTPUT); // Configuramos el pin de la bomba como salida
  digitalWrite(bomba, HIGH); // Aseguramos que la bomba empiece APAGADA (en relés Low Trigger)
}

void loop() {
  humedad = analogRead(A0); // Leemos el valor del sensor de humedad (pin A0)
  
  // SI EL VALOR ES ALTO, EL SUELO ESTÁ SECO -> ENCENDER BOMBA
  if (humedad >= 721 && humedad <= 1024) {
    digitalWrite(bomba, LOW);  // Suelo seco: Bomba ENCENDIDA
  }
  // SI EL VALOR ES BAJO, EL SUELO ESTÁ HÚMEDO -> APAGAR BOMBA
  else {
    digitalWrite(bomba, HIGH); // Suelo húmedo: Bomba APAGADA
  }
  
  Serial.print("EL VALOR ES: ");
  Serial.println(humedad); // Mostramos el valor en el monitor serial
  delay(500);            // Pausa para estabilidad del sistema
}

