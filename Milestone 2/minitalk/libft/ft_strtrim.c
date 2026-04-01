/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/18 10:51:19 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_set_end(const char *str, const char *set, int length);
static int	check_set_start(const char *str, const char *set);

char	*ft_strtrim(char const *str, char const *set)
{
	size_t	length;
	char	*new_str;
	int		skip;

	if (!str || !set)
		return (NULL);
	skip = 0;
	length = ft_strlen(str);
	skip = check_set_start(str, set);
	length -= skip;
	str = &str[skip];
	length = check_set_end(str, set, length) + 1;
	new_str = (char *) malloc(length + 1);
	if (!new_str)
		return (NULL);
	new_str[length] = '\0';
	while (length-- > 0)
		new_str[length] = str[length];
	return (new_str);
}

static int	check_set_start(const char *str, const char *set)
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

static int	check_set_end(const char *str, const char *set, int length)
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
