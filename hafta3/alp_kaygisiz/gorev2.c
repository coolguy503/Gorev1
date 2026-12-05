#include <stdio.h>
#include <stdint.h>

#define SET_BIT(reg, bit)    ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))
#define READ_BIT(reg, bit)   (((reg) >> (bit)) & 1U)

#define LED_BIT    0
#define MOTOR_BIT  1
#define ESTOP_BIT  2

void binary_yazdir(uint8_t reg) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", READ_BIT(reg, i));
    }
    printf("\n");
}

int main(void) {
    uint8_t reg = 0b00000000;

    printf("Baslangic:      ");
    binary_yazdir(reg);

    SET_BIT(reg, LED_BIT);
    printf("LED acildi:     ");
    binary_yazdir(reg);

    SET_BIT(reg, MOTOR_BIT);
    printf("Motor acildi:   ");
    binary_yazdir(reg);

    SET_BIT(reg, ESTOP_BIT);
    printf("E-Stop aktif:   ");
    binary_yazdir(reg);

    CLR_BIT(reg, MOTOR_BIT);
    printf("Motor durdu:    ");
    binary_yazdir(reg);

    TOGGLE_BIT(reg, LED_BIT);
    printf("LED toggle:     ");
    binary_yazdir(reg);

    TOGGLE_BIT(reg, LED_BIT);
    printf("LED toggle 2:   ");
    binary_yazdir(reg);

    printf("E-Stop durumu:  %u\n", READ_BIT(reg, ESTOP_BIT));

    return 0;
}