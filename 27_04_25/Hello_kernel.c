/* Siva */
#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

MODULE_LICENSE("GPL");  // This line is mandatory
MODULE_AUTHOR("Manticore");
MODULE_DESCRIPTION("A Sample Kernel Module for Test purpose");
MODULE_VERSION("v_0.1");

static int hello_init(void)
{
	printk(KERN_ALERT "Hellow Kernel");
	return 0;
}
static void hello_exit(void)
{
    printk(KERN_ALERT "Bye wirld");
}
module_init(hello_init);
module_exit(hello_exit);
