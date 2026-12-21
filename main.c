#include "ft_printf.h"

int	main(void)
{
	ft_printf("Character: %c\n", 'A');
	ft_printf("String: %s\n", "hello");
	ft_printf("Address: %p\n", "hello");
	ft_printf("Decimal: %d\n", -42);
	ft_printf("Integer: %i\n", 42);
	ft_printf("Unsigned: %u\n", 42);
	ft_printf("Hex lowercase: %x\n", 255);
	ft_printf("Hex uppercase: %X\n", 255);
	ft_printf("Percent: %%\n");
	ft_printf("NULL string: %s\n", (char *)0);
	ft_printf("NULL pointer: %p\n", (void *)0);
	return (0);
}
