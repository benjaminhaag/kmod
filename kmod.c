#include <linux/module.h>
#include <linux/kernel.h>

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Simple hello kernel module");
MODULE_AUTHOR("Benjamin Haag");

int init_module() {
	printk(KERN_INFO "Module Loaded! YAY!\n");
	return 0;
}

void cleanup_module() {
	printk(KERN_INFO "Module Unloaded! NOOOO!\n");
}
