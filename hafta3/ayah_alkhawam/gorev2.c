
#include <stdint.h>
#include <stdio.h>
#define SET_BIT(reg, bit) ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit) ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))
#define READ_BIT(reg, bit) (((reg) >> (bit)) & 1U)

void print_binary(uint8_t val){
for (int i = 7; i >= 0; --i){
    printf("%d",READ_BIT(val,i));
        }
    printf("\n");
}

int main(){
    uint8_t num = 0;
    printf("Start:");
    print_binary(num);

    SET_BIT(num, 1);
    printf("After SET_BIT:");
    print_binary(num);
    
    CLR_BIT(num, 2);
    printf("After CLR_BIT:");
    print_binary(num);
    
    TOGGLE_BIT(num, 3);
    printf("After TOGGLE_BIT:");
    print_binary(num);
   }
    return 0;

