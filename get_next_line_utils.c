/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamadram <mamadram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:16:26 by mamadram          #+#    #+#             */
/*   Updated: 2025/12/05 21:34:30 by mamadram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strjoin(char *s1, char *s2)

{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 0;
	str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!str)
		return (NULL);
	while (s1 && s1[j])
		str[i++] = s1[j++];
	j = 0;
	while (s2 && s2[j])
		str[i++] = s2[j++];
	str[i] = '\0';
	if (s1)
		free (s1); 
	return (str);
}

int	ft_strlen(char *str)

{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		i++;
	}
	return (i);
}

char	*cl_line(char *stash)
{
	char	*n_line;
	int		i;
	int		j;

	if (!stash)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')	
		i++;
	if (!stash[i])
	{
		free (stash);
		return (NULL);
	}	
	i++;
	n_line = malloc(sizeof(char) * (ft_strlen(stash) - i + 1)); 
	if (!n_line)
		return (NULL);
	j = 0;	
	while (stash[i])
		n_line[j++] = stash[i++];
	n_line[j] = '\0';
	free (stash);
	return (n_line);
}

char	*ft_strchr(char c, char *str)

{
	int	i;

	i = 0;
	if (!str)
		return (NULL);
	while (str[i])
	{
		if (str[i] == (char)c)
			return (&str[i]);
		i++;
	}
	return (&str[i]);	
}
