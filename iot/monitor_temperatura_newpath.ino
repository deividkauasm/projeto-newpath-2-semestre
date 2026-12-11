// ============================================================================
// Projeto Integrador - Infraestrutura Computacional (2026/2)
// Instituicao: NewPath Idiomas Ltda.
// Modulo IoT: Monitoramento Termico da Sala de Servidores (CPD - Matriz SP)
// Link Tinkercad: https://www.tinkercad.com/things/iokPnhCY0ME/editel
// ============================================================================

const int PINO_SENSOR_TMP36 = A0;
const int PINO_LED_VERDE    = 8;
const int PINO_LED_AMARELO  = 9;
const int PINO_LED_VERMELHO = 10;

// Limiares calibrados para a sala de servidores da NewPath Idiomas
const float LIMIAR_ALERTA  = 26.0;
const float LIMIAR_CRITICO = 32.0;

void setup() {
  pinMode(PINO_LED_VERDE, OUTPUT);
  pinMode(PINO_LED_AMARELO, OUTPUT);
  pinMode(PINO_LED_VERMELHO, OUTPUT);

  Serial.begin(9600);
  Serial.println("=== NEWPATH IDIOMAS - MONITORAMENTO TERMICO CPD ===");
}

void loop() {
  // Leitura analogica nativa (0 a 1023) sem bibliotecas externas
  int leituraBruta = analogRead(PINO_SENSOR_TMP36);

  // Conversao para tensao (5.0V) e temperatura em graus Celsius (TMP36)
  float tensaoVolts = leituraBruta * (5.0 / 1024.0);
  float temperaturaC = (tensaoVolts - 0.5) * 100.0;

  Serial.print("Temperatura CPD: ");
  Serial.print(temperaturaC, 1);
  Serial.print(" C | Status: ");

  if (temperaturaC < LIMIAR_ALERTA) {
    // Faixa Ideal (< 26.0 C)
    digitalWrite(PINO_LED_VERDE, HIGH);
    digitalWrite(PINO_LED_AMARELO, LOW);
    digitalWrite(PINO_LED_VERMELHO, LOW);
    Serial.println("NORMAL (LED Verde)");
    delay(2000);
  } 
  else if (temperaturaC >= LIMIAR_ALERTA && temperaturaC < LIMIAR_CRITICO) {
    // Faixa de Atencao (26.0 C a 31.9 C)
    digitalWrite(PINO_LED_VERDE, LOW);
    digitalWrite(PINO_LED_AMARELO, HIGH);
    digitalWrite(PINO_LED_VERMELHO, LOW);
    Serial.println("ALERTA DE TEMPERATURA (LED Amarelo)");
    delay(2000);
  } 
  else {
    // Faixa Critica (>= 32.0 C) - Pisca LED Vermelho por 2 segundos (2 ciclos de 1s)
    digitalWrite(PINO_LED_VERDE, LOW);
    digitalWrite(PINO_LED_AMARELO, LOW);
    Serial.println("CRITICO - RISCO DE SUPERAQUECIMENTO (LED Vermelho)");

    for (int i = 0; i < 2; i++) {
      digitalWrite(PINO_LED_VERMELHO, HIGH);
      delay(500);
      digitalWrite(PINO_LED_VERMELHO, LOW);
      delay(500);
    }
  }
}
