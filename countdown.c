#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(void)
{
	char num;

	num = '5';
	while (num >= '1')
	{
		ft_putchar(num);
		ft_putchar('\n');
		num = num - 1;
	}
	return (0);
}

