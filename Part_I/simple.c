#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

static int simple_init(void)
{
       printk(KERN_INFO "\nParte 1 ::: === Modulo cargado ===\n");
       return 0;
}


static void simple_exit(void) {
	printk(KERN_INFO "\nParte 1 ::: === Modul removido ===\n");
}


module_init( simple_init );
module_exit( simple_exit );

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Modulo simple - sustentacion 1 - parte 1");
MODULE_AUTHOR("Saul - Juan - Luis");
