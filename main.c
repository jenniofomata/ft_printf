#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "ft_printf.h"

int main(int argc, char **argv)
{
	int a, b, n, i;
	char *s = NULL;

	setbuf(stdout, NULL);
	if (argc == 1)
	{
		a = ft_printf("ft: [%s] [%p] [%d] [%d] [%u]\n", s, NULL, INT_MIN, INT_MAX, UINT_MAX);
		b = printf("pf: [%s] [%p] [%d] [%d] [%u]\n", s, NULL, INT_MIN, INT_MAX, UINT_MAX);
		printf("returned: %d %d\n", a, b);
	}
	i = 1;
	while (i < argc)
	{
		n = atoi(argv[i]);
		a = ft_printf("ft: [%s] [%c] [%d] [%i] [%u] [%x] [%X] [%p] [%%]\n", argv[i], argv[i][0], n, n, n, n, n, argv[i]);
		b = printf("pf: [%s] [%c] [%d] [%i] [%u] [%x] [%X] [%p] [%%]\n", argv[i], argv[i][0], n, n, n, n, n, argv[i]);
		printf("returned: %d %d\n\n", a, b);
		i++;
	}
	return (0);
}
