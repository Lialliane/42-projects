/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:44:20 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:09 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	length_src;
	size_t	length_dest;

	length_src = ft_strlen((char *)src);
	length_dest = ft_strlen(dest);
	if (!size)
		return (length_src);
	if (length_dest > size - 1)
		return (size + length_src);
	dest = &dest[length_dest];
	i = 0;
	while (i < size - length_dest - 1)
	{
		if (!src[i])
			break ;
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (length_src + length_dest);
}

/*#include <string.h>

int main()
{
    char first[] = "This is ";
    char last[] = "a potentially long string";
    int r;
    int size = 16;
    char buffer[size];

    strcpy(buffer,first);
    r = ft_strlcat(buffer,last,size);

    puts(buffer);
    printf("Value returned: %d\n",r);
    if( r > size )
        puts("String truncated");
    else
        puts("String was fully copied");

    return(0);
}*/
