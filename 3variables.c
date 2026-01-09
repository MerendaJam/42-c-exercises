#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}
int main(void)
{
	ft_putchar('4');
	ft_putchar('8');
	ft_putchar(' ');
	ft_putchar('A');
	ft_putchar('\n');
	return (0);
}
