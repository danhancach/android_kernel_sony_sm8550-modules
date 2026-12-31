/* SPDX-License-Identifier: GPL-2.0-only */
/* Tuong thich struct gpio va gpio_request_array/gpio_free_array cho Linux 6.18 */
#ifndef __CAM_GPIO_COMPAT_H__
#define __CAM_GPIO_COMPAT_H__

#include <linux/gpio.h>
#include <linux/errno.h>

struct gpio {
	unsigned int gpio;
	unsigned long flags;
	const char *label;
};

static inline int gpio_request_array(const struct gpio *array, size_t num)
{
	size_t i;
	int err;

	for (i = 0; i < num; i++) {
		err = gpio_request_one(array[i].gpio, array[i].flags,
				       array[i].label);
		if (err) {
			while (i--)
				gpio_free(array[i].gpio);
			return err;
		}
	}
	return 0;
}

static inline void gpio_free_array(const struct gpio *array, size_t num)
{
	while (num--)
		gpio_free(array[num].gpio);
}

#endif
