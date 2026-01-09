#include <unistd.h>

void ft_putchar(char c)
{
	write(1,&c, 1);
}

int ft_is_even(int n)
{
	if (n % 2 == 0)
		return (1);
	else
		return (0);
}

int main(void)
{
	
	if (ft_is_even(4) == 1)
		ft_putchar('E');
	else
		ft_putchar('O');
	
	ft_putchar('\n');

	if (ft_is_even(9) == 1)
		ft_putchar('E');
	else
		ft_putchar('O');

	ft_putchar('\n');

	return(0);
}
