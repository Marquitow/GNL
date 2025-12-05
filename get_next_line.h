/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamadram <mamadram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:09:53 by mamadram          #+#    #+#             */
/*   Updated: 2025/12/05 21:39:05 by mamadram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>

#ifndef BUFFER_SIZE 
# define BUFFER_SIZE 42
#endif

char		*get_next_line(int fd);
static char	*file_rd(char *buf, int fd);
char		*ft_strjoin(char *s1, char *s2);
int		    ft_strlen(char *str);
char	    *cl_line(char *stash);
char	    *ft_strchr(char c, char *str);

#endif
