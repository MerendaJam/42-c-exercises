#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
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
		ft_putchar('Y'); // Yes, 4 is even
	else
		ft_putchar('N'); // No, 4 is not even
	
	ft_putchar('\n');

	if (ft_is_even(7) == 1)
		ft_putchar('Y'); // Yes, 7 is even
	else
		ft_putchar('N'); // No, 7 is not even
	
	ft_putchar('\n');

	return (0);
}

