#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(void)
{
	ft_putchar('A');
	ft_putchar('\n');
	ft_putchar('B');
	ft_putchar('\n');
	ft_putchar('C');
	ft_putchar('\n');
	return (0);
}

