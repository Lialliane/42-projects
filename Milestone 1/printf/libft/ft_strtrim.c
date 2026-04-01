/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:59:27 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_end(char *str, char *set, int length);
static int	check_start(char *str, char *set);

char	*ft_strtrim(char const *str, char const *set)
{
	size_t	length;
	char	*new_str;

	if (!str || !set)
		return (NULL);
	length = ft_strlen((char *)str);
	length -= check_start((char *)str, (char *)set);
	str = &str[check_start((char *)str, (char *)set)];
	length = check_end((char *)str, (char *)set, length) + 1;
	new_str = (char *)malloc(length + 1);
	if (new_str == NULL)
		return (NULL);
	new_str[length] = '\0';
	while (length-- > 0)
		new_str[length] = str[length];
	return (new_str);
}

static int	check_start(char *str, char *set)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (set[j] && str[i])
	{
		if (str[i] == set[j])
		{
			i++;
			j = 0;
		}
		else
			j++;
	}
	return (i);
}

static int	check_end(char *str, char *set, int length)
{
	int	i;
	int	j;

	j = 0;
	i = length - 1;
	while (i >= 0 && set[j])
	{
		if (str[i] == set[j])
		{
			i--;
			j = 0;
		}
		else
			j++;
	}
	return (i);
}
