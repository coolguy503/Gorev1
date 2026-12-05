void setup() {
  DDRD &= ~(1 << 2);
  PORTD |= (1 << 2);
  DDRB |= (1 << 0);
}

void loop() {
  if ((PIND & (1 << 2)) == 0) {
    delay(20);
    if ((PIND & (1 << 2)) == 0) {
      PORTB ^= (1 << 0);
      while ((PIND & (1 << 2)) == 0) {
      }
    }
  }
}