#include <stdio.h>
#include <stdint.h>
#define SET_BIT(reg, bit) ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit) ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))
#define READ_BIT(reg, bit) (((reg) >> (bit)) & 1U)
void yazdirBinary(uint8_t reg) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", (reg >> i) & 1U);
    }
    printf("\n");
}
int main() {
    uint8_t reg = 0b00000101;

    printf("Baslangic: ");
    yazdirBinary(reg);

    SET_BIT(reg, 1);
    printf("Bit 1 SET: ");
    yazdirBinary(reg);

    CLR_BIT(reg, 2);
    printf("Bit 2 CLEAR: ");
    yazdirBinary(reg);

    TOGGLE_BIT(reg, 0);
    printf("Bit 0 TOGGLE: ");
    yazdirBinary(reg);

    printf("Bit 0 (LED): %u\n", READ_BIT(reg, 0));
    printf("Bit 1 (Motor): %u\n", READ_BIT(reg, 1));
    printf("Bit 2 (E-Stop): %u\n", READ_BIT(reg, 2));

    return 0;
}
