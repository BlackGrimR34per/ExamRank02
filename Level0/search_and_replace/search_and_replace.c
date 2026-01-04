/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 19:46:57 by yosherau          #+#    #+#             */
/*   Updated: 2026/01/04 20:20:15 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

#define NEWLINE "\n"

size_t	ft_strlen(const char *s)
{
	size_t	length;

	length = 0;
	while (s[length])
		length++;
	return (length);
}

int	main(int argc, char *argv[])
{
	int		index;

	if (argc != 4 || ft_strlen(argv[2]) > 1 || ft_strlen(argv[3]) > 1)
		write(STDOUT_FILENO, NEWLINE, 1);
	else
	{
		index = -1;
		while (argv[1][++index])
		{
			if (argv[1][index] == *argv[2])
				write(STDOUT_FILENO, argv[3], 1);
			else
				write(STDOUT_FILENO, &argv[1][index], 1);
		}
		write(STDOUT_FILENO, NEWLINE, 1);
	}
}