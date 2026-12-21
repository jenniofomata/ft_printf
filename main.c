#include "ft_printf.h"

int	main(void)
{
	ft_printf("Character: %c\n", 'A');
	ft_printf("String: %s\n", "hello");
	ft_printf("Pointer: %p\n", (void *)0);
	ft_printf("Decimal: %d\n", -42);
	ft_printf("Integer: %i\n", 42);
	ft_printf("Unsigned: %u\n", 42);
	ft_printf("Hex lowercase: %x\n", 255);
	ft_printf("Hex uppercase: %X\n", 255);
	ft_printf("Percent: %%\n");
	return (0);
}
