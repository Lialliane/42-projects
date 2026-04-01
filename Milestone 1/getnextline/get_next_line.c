/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 14:58:33 by lalkhati          #+#    #+#             */
/*   Updated: 2025/10/26 11:47:33 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_file(int fd, char **last_line);
static char	*process_last_line(char **last_line,
				int finished_read, char *end_pos);
static void	get_current_line(int *read_chars, int *read_status,
				char **current_read, int fd);
static char	*process_readchars(char **read_chars, char **last_line,
				int read_status, int is_last);

char	*get_next_line(int fd)
{
	static char	*last_line = NULL;
	char		*temp;

	if (fd < 0 || BUFFER_SIZE > 2147479552 || BUFFER_SIZE <= 0)
		return (NULL);
	temp = NULL;
	if (!last_line)
		last_line = strdup_calloc(NULL, BUFFER_SIZE);
	else if (ft_strlen(last_line) && ft_strchr(last_line, '\n'))
		temp = (process_last_line(&last_line, 0, NULL));
	if (temp)
		return (temp);
	else
		temp = read_file(fd, &last_line);
	if (temp)
		return (temp);
	else
	{
		last_line = safe_free(last_line);
		return (NULL);
	}
}

static char	*process_last_line(char **last_line,
		int finished_read, char *end_pos)
{
	char	*temp;
	char	*temp2;
	char	*new_line_pos;

	temp = NULL;
	temp2 = NULL;
	new_line_pos = ft_strchr(*last_line, '\n');
	if (new_line_pos || end_pos)
	{
		if (new_line_pos && new_line_pos + 1 && *(new_line_pos + 1))
			temp = strdup_calloc(new_line_pos + 1, ft_strlen(new_line_pos + 1));
		if (end_pos)
			temp2 = strdup_calloc(*last_line, end_pos - *last_line);
		else
			temp2 = strdup_calloc(*last_line, new_line_pos + 1 - *last_line);
		*last_line = safe_free(*last_line);
		*last_line = temp;
	}
	else if (finished_read)
		return (NULL);
	return (temp2);
}

static char	*read_file(int fd, char **last_line)
{
	int		read_chrs;
	int		rd_status;
	char	*current;

	get_current_line(&read_chrs, &rd_status, &current, fd);
	if (rd_status == -1)
		return (NULL);
	else if (read_chrs)
	{
		if (ft_strchr(current, '\n'))
			return (process_readchars(&current, last_line, rd_status, 0));
		else if (!ft_strlen(*last_line))
			return (current);
		else
			return (process_readchars(&current, last_line, rd_status, 1));
	}
	else if (!rd_status && ft_strlen(*last_line))
		return (process_readchars(NULL, last_line, 0, 1));
	free(current);
	return (NULL);
}

static void	get_current_line(int *read_chars, int *read_status,
		char **current_read, int fd)
{
	char	*buffer;
	int		i;

	buffer = strdup_calloc(NULL, BUFFER_SIZE);
	*read_chars = 0;
	*read_status = 1;
	*current_read = NULL;
	while (!ft_strchr(*current_read, '\n') && *read_chars < 2147479552)
	{
		*read_status = read(fd, buffer, BUFFER_SIZE);
		if (*read_status <= 0)
			break ;
		*read_chars += *read_status;
		*current_read = ft_strjoin(*current_read, buffer,
				ft_strlen(*current_read), BUFFER_SIZE);
		i = -1;
		while (++i < BUFFER_SIZE)
			buffer[i] = 0;
	}
	free(buffer);
}

static char	*process_readchars(char **read_chars, char **last_line,
				int read_status, int is_last)
{
	char	*temp;

	if (read_chars)
	{
		temp = ft_strjoin(*last_line, *read_chars, ft_strlen(*last_line),
				ft_strlen(*read_chars));
		free(*read_chars);
		*last_line = temp;
	}
	else
		temp = *last_line;
	if (is_last)
	{
		while (*temp)
			temp++;
	}
	else
		temp = NULL;
	return (process_last_line(last_line, !read_status, temp));
}

/*#include <stdio.h>
#include <string.h>
#include <fcntl.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("41_with_nl", O_RDONLY);
	line = get_next_line(fd);
	while (line != NULL)
	{
		printf("returned line:\n%s\n", line);
		//printf("%s\n", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}*/
