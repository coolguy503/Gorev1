void setup() {
  DDRB=0b00001111;

  for (int k=0; k<1; k++) {
    PORTB=0b00001111;
    delay(300);
    PORTB=0b00000000;
    delay(300);
  }
}

void loop() {
  for (int i=0;i<4;i++) {
    PORTB=(3<<i);
    delay(1000);
  }
}