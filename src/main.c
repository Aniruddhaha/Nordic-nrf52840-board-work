#include <stdint.h>

// LED pins on nRF52840 DK
#define LED1 13
#define LED2 14
#define LED3 15
#define LED4 16

#define GPIO_BASE     0x50000000
#define GPIO_OUTSET   (*(volatile uint32_t *)(GPIO_BASE + 0x508))
#define GPIO_OUTCLR   (*(volatile uint32_t *)(GPIO_BASE + 0x50C))
#define GPIO_DIR      (*(volatile uint32_t *)(GPIO_BASE + 0x518))

void delay() {
    for (volatile int i = 0; i < 1000000; i++);
}

int main(void) {
    // Set all LED pins as output
    GPIO_DIR |= (1 << LED1) | (1 << LED2) | (1 << LED3) | (1 << LED4);

    while (1) {
        // Turn ALL LEDs ON (active-low)
        GPIO_OUTCLR = (1 << LED1) | (1 << LED2) | (1 << LED3) | (1 << LED4);
        delay();

        // Turn ALL LEDs OFF
        GPIO_OUTSET = (1 << LED1) | (1 << LED2) | (1 << LED3) | (1 << LED4);
        delay();
    }
}

