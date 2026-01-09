#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
	char letter;

	letter = 'A';
	while (letter <= 'E')
	{
		ft_putchar(letter);
		ft_putchar('\n');
		letter = letter + 1;
	}
	return (0);
}

