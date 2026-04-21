#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/hash.h>
#include <linux/gcd.h>
#include <asm/param.h>
#include <linux/jiffies.h>

unsigned long init_jiffies = 0;

static int simple_init(void)
{
       printk(KERN_INFO "\nParte 2 ::: === Modulo cargado === \n");
       printk(KERN_INFO "Parte 2 ::: 1. GOLDEN_RATIO_PRIME = %lu \n\n", GOLDEN_RATIO_PRIME);
       printk(KERN_INFO "Parte 2 ::: 1. Total de interrupciones desde el arranque - jiffies = %lu \n\n", jiffies);
       init_jiffies = jiffies;
       printk(KERN_INFO "Parte 2 ::: 1. Interrupciones por segundo (tick rate) - HZ = %lu \n\n", HZ);
       
       return 0;
}


static void simple_exit(void) {
	printk(KERN_INFO "\nParte 2 ::: === Modulo Removido === \n");
	printk(KERN_INFO "Parte 2 ::: 2. gcd( 3 , 300 , 24 ) = %lu\n\n", gcd(gcd(3,300),24));
	printk(KERN_INFO "Parte 2 ::: 2. Total de interrupciones desde el arranque hasta la eliminacion del modulo - jiffies = %lu \n\n", jiffies);	
	
	//long double time_rise = (jiffies-init_jiffies)/HZ;
	long  time_elapsed = (jiffies-init_jiffies)/HZ;
	
	printk(KERN_INFO "Parte 2 ::: 3. Tiempo transcurrido del modulo desde el cargue y descargue = %ld segundos \n\n", time_elapsed);	
	
}

module_init( simple_init );
module_exit( simple_exit );

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Modulo simple - sustentacion 1 - parte 2");
MODULE_AUTHOR("Saul - Juan - Luis");
