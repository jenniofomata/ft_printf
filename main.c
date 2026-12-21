#include <stdlib.h>
#include "ft_printf.h"

int	main(int argc, char **argv)
{
	int	i;
	int	n;

	i = 1;
	while (i < argc)
	{
		n = atoi(argv[i]);
		ft_printf("Character: %c\n", argv[i][0]);
		ft_printf("String: %s\n", argv[i]);
		ft_printf("Pointer: %p\n", argv[i]);
		ft_printf("Decimal: %d\n", n);
		ft_printf("Integer: %i\n", n);
		ft_printf("Unsigned: %u\n", n);
		ft_printf("Hex lowercase: %x\n", n);
		ft_printf("Hex uppercase: %X\n", n);
		ft_printf("Percent: %%\n\n");
		i++;
	}
	return (0);
}

/*int	main(void)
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
}*/
