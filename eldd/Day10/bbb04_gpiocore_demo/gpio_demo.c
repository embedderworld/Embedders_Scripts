// gpio core demo for beaglebone black
#include <linux/module.h>
#include <linux/io.h>
#include <linux/delay.h>
#include <linux/gpio.h>

#define GPIO_PIN    48      // (P9.15 pin - BBB pinout diagram)


static int __init gpio_driver_init(void) {
    int ret, i;
    bool is_pin_valid;
    pr_info("%s: gpio_driver_init() called\n", THIS_MODULE->name);
    // check if gpio pin is valid
    is_pin_valid = gpio_is_valid(GPIO_PIN);
    pr_info("%s: gpio_is_valid() returned: %d\n", THIS_MODULE->name, is_pin_valid);
    // request the gpio pin
    ret = gpio_request(GPIO_PIN, "my_led");
    pr_info("%s: gpio_request() returned: %d\n", THIS_MODULE->name, ret);
    // set gpio pin direction as output
    ret = gpio_direction_output(GPIO_PIN, 0);  // initial value 0 (LED off)
    pr_info("%s: gpio_direction_output() returned: %d\n", THIS_MODULE->name, ret);
    for(i=1; i<=10; i++) {
        gpio_set_value(GPIO_PIN, 1); // write 1 (high) on gpio pin
        msleep(1000); // delay
        gpio_set_value(GPIO_PIN, 0); // write 0 (low) on gpio pin
        msleep(1000); // delay
    } // repeat 
    return 0;
}

static void __exit gpio_driver_exit(void) {
    pr_info("%s: gpio_driver_exit() called\n", THIS_MODULE->name);
    // release gpio pin
    gpio_free(GPIO_PIN);
    pr_info("%s: gpio_free() freed gpio pin\n", THIS_MODULE->name);
}

module_init(gpio_driver_init);
module_exit(gpio_driver_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Nilesh Ghule");
MODULE_DESCRIPTION("Simple GPIO driver GPIO core");
