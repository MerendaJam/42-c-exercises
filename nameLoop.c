#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		ft_putchar('\n');
		i = i + 1;
	}
}

int main(void)
{
	ft_putstr("APOSTOLOS");
	return(0);
}
