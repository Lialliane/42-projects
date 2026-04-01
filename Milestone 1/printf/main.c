#include <limits.h>
#include <stdio.h>
#include "ft_printf.h"

int	main(void)
{
	int				*ptr;
	char			c;
	int				hex;
	char			*str;
	unsigned int	un_i;
	char			chara;
	char			*cptr;
	int				i;


	i = 10;
	ptr = &i;
	c = ')';
	hex = 1000;
	str = NULL;
	un_i = -100;
	printf("ft Wrote %d chars \n\n", ft_printf("int: %d %i \n char:%c \n pointer: %p \n hexa : %x \n hexa cap: %X \n string:%s \n unisgned: %u \n percent :D %%\n\n", i, i, c, ptr, hex, hex,str, un_i));
	printf("---cmp---\n");
	printf("original Wrote %d chars \n\n", printf("int: %d %i \n char:%c \n pointer: %p \n hexa : %x \n hexa cap: %X \n string:%s \n unisgned: %u \n percent :D %%\n\n", i, i, c, ptr, hex, hex,str, un_i));
	printf("\n------------------\n");
	chara = 0;
	cptr = &chara;
	printf("ft Wrote %d chars \n\n", ft_printf("does this work? %c %p%p this should type \n", chara, cptr, NULL));
	printf("original Wrote %d chars \n\n", printf("does this work? %c %p%p this should type \n", chara, cptr, NULL));
	printf("\n------------------\n");
	printf("ft Wrote %d chars \n\n",ft_printf("how about writing a regular string?\n"));
	printf("original Wrote %d chars \n\n",printf("how about writing a regular string?\n"));
	printf("\n------------------\n");
	printf("ft Wrote %d chars \n\n", ft_printf("1234567890%c%c%c%c%c\n", '\0',
			'\0', 'c', 'a', 't'));
	printf("original Wrote%d chars \n\n", printf("1234567890%c%c%c%c%c\n", '\0',
			'\0', 'c', 'a', 't'));
	printf("ft Wrote %d chars \n\n", ft_printf(" %X ", -99));
	printf("\n");
	printf("original Wrote %d chars \n\n", printf(" %X ", -99));
	printf("\n------------------\n");
	printf("ft Wrote %d chars \n\n", ft_printf(" %X ", -100));
	printf("\n");
	printf("original Wrote %d chars \n\n", printf(" %X ", -100));
	printf("\n------------------\n");
	printf("ft Wrote %d chars \n\n", ft_printf("%d\n", INT_MIN));
	printf("original Wrote %d chars \n\n", printf("%d\n", INT_MIN));
	printf("\n------------------\n");
	printf("ft Wrote %d chars \n\n", ft_printf("%d\n", INT_MAX));
	printf("original Wrote %d chars \n\n", printf("%d\n", INT_MAX));
	return (0);
}
