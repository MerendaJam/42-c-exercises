#include <unistd.h>

void ft_putchar(char c)
{
	write(1,&c, 1);
}

int main(void)
{
	char letter;

	letter = 'Z';
	ft_putchar(letter);
	ft_putchar('\n');
	return (0);
}
