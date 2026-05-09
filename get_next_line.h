/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bamdjar <bamdjar@student.1337.ma>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-01-06 03:16:09 by bamdjar           #+#    #+#             */
/*   Updated: 2025/01/07 22:23:21 by bamdjar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 13
# endif

typedef struct s_list
{
	char			content[BUFFER_SIZE];
	struct s_list	*next;
}					t_list;

char				*get_next_line(int fd);
void				read_file(int fd, t_list **node);
void				output(t_list *node, char **line);
int					clean(t_list **node);
t_list				*getlast(t_list *node);
int					newline(t_list *node);
int					get_line_len(t_list *node);
void				free_node(t_list **node);
void				finito(int j, t_list **node, t_list *new_first);
#endif
