/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moobeida <moobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 13:00:04 by moobeida          #+#    #+#             */
/*   Updated: 2025/09/27 13:00:57 by moobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_dict
{
	char	*key;
	char	*value;
}				t_dict;

char	*dup_str(char *src);
void	ft_putstr(char *str);
int		ft_strcmp(char *s1, char *s2);
void	print_number(char *nbr, t_dict *dict);
void	free_dict(t_dict *dict);
void	print_error(void);
int		main(int argc, char **argv);

#endif
