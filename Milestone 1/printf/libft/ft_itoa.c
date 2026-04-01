/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:57:35 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	num_length(long num);
static	void	handle_minus(size_t	*length, long *minus);

char	*ft_itoa(int num)
{
	long	temp;
	size_t	length;
	long	minus;
	char	*new_str;

	minus = 1;
	temp = num;
	length = 0;
	if (num < 0)
		handle_minus(&length, &minus);
	length += num_length (temp * minus);
	new_str = (char *) malloc (length + 1);
	if (new_str == NULL)
		return (NULL);
	new_str[length] = '\0';
	while (length-- > 0)
	{
		new_str[length] = (temp * minus) % 10 + 48;
		temp /= 10;
	}
	if (minus < 0)
		new_str[0] = '-';
	return (new_str);
}

static	int	num_length(long num)
{
	long	temp;
	int		length;

	temp = num;
	if (temp == 0)
		return (1);
	length = 0;
	while (temp)
	{
		length++;
		temp /= 10;
	}
	return (length);
}

static	void	handle_minus(size_t	*length, long *minus)
{
	(*length)++ ;
	(*minus) *= -1;
}
