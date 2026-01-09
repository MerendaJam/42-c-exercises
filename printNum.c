#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_print_number(char digit)
{
	ft_putchar(digit);
	ft_putchar('\n');
}
int main(void)
{

	
	ft_print_number('2');
	ft_print_number('\n');
	ft_print_number('0');
	ft_print_number('\n');
	ft_print_number('2');
	return (0);
}
