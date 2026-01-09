#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
		char digit;
		digit = '0';
		while (digit <= '9')
{
	ft_putchar(digit);
	ft_putchar('\n');
	digit = digit + 1;
}
return(0);
}

