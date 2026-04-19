#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/hash.h>
#include <linux/gcd.h>


static int simple_init(void)
{
       printk(KERN_INFO "Parte 2 ::: Modulo cargado \n");
       printk(KERN_INFO "Parte 2 ::: 1. GOLDEN_RATIO_PRIME = %lu \n", GOLDEN_RATIO_PRIME);

       return 0;
}


static void simple_exit(void) {
	printk(KERN_INFO "Parte 2 ::: Removing Module\n");
	printk(KERN_INFO "Parte 2 ::: 2. gcd( 3 , 300 , 24 ) = %lu\n", gcd(gcd(3,300),24));
}


module_init( simple_init );
module_exit( simple_exit );

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Modulo simple - sustentacion 1 - parte 2");
MODULE_AUTHOR("Saul - Luis");
