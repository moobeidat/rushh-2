/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moobeida <moobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 12:53:59 by moobeida          #+#    #+#             */
/*   Updated: 2025/09/27 12:56:52 by moobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include "header.h"

void	print_error(void)
{
	write(1, "Error\n", 6);
}

int	main(int argc, char **argv)
{
	t_dict	*dict;
	char	*filename;

	if (argc != 2 && argc != 3)
		return (print_error(), 1);
	dict = NULL;
	if (argc == 3)
		filename = dup_str(argv[1]);
	else
		filename = dup_str("numbers.dict");
	if (!filename)
		return (print_error(), 1);
	if (argc == 3)
		print_number(argv[2], dict);
	else
		print_number(argv[1], dict);
	free(filename);
	free_dict(dict);
	return (0);
}
