#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
	ft_putchar('A');
	ft_putchar('\n');
	ft_putchar('P');
	ft_putchar('\n');
	ft_putchar('O');
	ft_putchar('\n');
	ft_putchar('S');
	ft_putchar('\n');
	ft_putchar('T');
	ft_putchar('\n');
	ft_putchar('O');
	ft_putchar('\n');
	ft_putchar('L');
	ft_putchar('\n');
	ft_putchar('O');
	ft_putchar('\n');
	ft_putchar('S');

return (0);
}
