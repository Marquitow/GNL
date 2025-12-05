/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamadram <mamadram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:33:53 by mamadram          #+#    #+#             */
/*   Updated: 2025/12/05 21:40:22 by mamadram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*file_rd(char *stash, int fd)
{
	ssize_t	bytesstock;
	char	*buffer;

	bytesstock = 1;	
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	while (!ft_strchr('\n', stash) && bytesstock > 0)
	{
		bytesstock = read(fd, buffer, BUFFER_SIZE);
		if (bytesstock < 0)
		{
			free (buffer);
			if (stash)
				free(stash);
			return (NULL);
		}
		buffer[bytesstock] = '\0';
		if (bytesstock > 0)
			stash = ft_strjoin(stash, buffer);
	}
	free (buffer);
	return (stash);
}
char	*print_line(char *stash)
{
	int			i;
	char		*line;

	if (!stash || stash[0] == '\0')
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')	
		i++;
	i++;
	line = malloc(sizeof(char) * (i + 1)); 
	if (!line)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
	{
		line[i] = stash[i];
		i++;
	}
	if (stash[i] == '\n')
		line[i+1] = '\n';
	line[i] = '\0';
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (!fd || !BUFFER_SIZE)
		return (NULL);
	stash = file_rd(stash, fd);
	if (!stash)
		return (NULL);
	line = print_line(stash);
	stash = cl_line(stash);
	return (line);
}
int main (void)

{
	int	fd;
	char *line;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	line = get_next_line(fd);
	while (line)
	{
		printf("%s\n", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
