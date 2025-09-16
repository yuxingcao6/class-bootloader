#include <stdint.h>
#include "stm32f4xx.h"

#define APP_BASE_ADDRESS    0x08010000

int main(void)
{
    extern void JumpApp(uint32_t base);
    JumpApp(APP_BASE_ADDRESS);
    
    return 0;
}
