#include <stdio.h>
#include <stdint.h>

#define SET_BIT(reg, bit)    ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))
#define READ_BIT(reg, bit)   (((reg) >> (bit)) & 1U)

#define LED_BIT   0
#define MOTOR_BIT 1
#define ESTOP_BIT 2

void binary_yazdir(uint8_t reg) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", READ_BIT(reg, i));
    }
    printf("\n");
}

int main() {
    uint8_t reg = 0;

    printf("Baslangic:      ");
    binary_yazdir(reg);

    // 1. LED'i ac (0. bit -> 1)
    SET_BIT(reg, LED_BIT);
    printf("LED set:        ");
    binary_yazdir(reg);

    // 2. Motor'u ac (1. bit -> 1)
    SET_BIT(reg, MOTOR_BIT);
    printf("Motor set:      ");
    binary_yazdir(reg);

    // 3. E-Stop'u ac (2. bit -> 1)
    SET_BIT(reg, ESTOP_BIT);
    printf("E-Stop set:     ");
    binary_yazdir(reg);

    // 4. Motor'u kapat (1. bit -> 0)
    CLR_BIT(reg, MOTOR_BIT);
    printf("Motor clear:    ");
    binary_yazdir(reg);

    // 5. LED'i tersine cevir (0. bit 1 idi -> 0 olur)
    TOGGLE_BIT(reg, LED_BIT);
    printf("LED toggle:     ");
    binary_yazdir(reg);

    // 6. E-Stop'u kapat (2. bit -> 0)
    CLR_BIT(reg, ESTOP_BIT);
    printf("E-Stop clear:   ");
    binary_yazdir(reg);

    return 0;
}
