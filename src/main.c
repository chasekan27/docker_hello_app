#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/uart.h>
#include <zephyr/sys/printk.h>


int main(void)
{


    while (1) {
        k_sleep(K_SECONDS(1));
        printk("UART interrupt enabled. Type something...\n");

    }
}

