#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int				age;
	int				k;
	int				*ptr;
	unsigned int	hh;
	char			c;
	char			*str;
	int				nb;
	int				nbb;

	age = 20;
	k = -14;
	ptr = &age;
	hh = 4098798900;
	c = 'M';
	str = "king";
	nb = ft_printf("mousssa is the %s and he have a  %c and he have %d w hada wahed sint %u hada adres %p hadipetti %x w hadi grand%X hna pecent %%\n", str, c, age, hh, ptr, k, k);
	printf("\n------------------------\n");
	nbb = printf("mousssa is the %s and he have a  %c and he have %d w hada wahed sint %u hada adres %p hadipetti %x w hadi grand%X hna pecent %%\n", str, c, age, hh, ptr, k, k);
	printf("%d -- %d\n", nb, nbb);
}
