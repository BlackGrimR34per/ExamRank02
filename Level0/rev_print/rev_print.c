/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yosherau <yosherau@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 22:08:36 by yosherau          #+#    #+#             */
/*   Updated: 2026/01/04 22:22:55 by yosherau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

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
	int	length;

	if (argc != 2)
		write(STDOUT_FILENO, NEWLINE, 1);
	else
	{
		length = ft_strlen(argv[1]);
		while (length--)
			write(STDOUT_FILENO, &argv[1][length], 1);
		write(STDOUT_FILENO, NEWLINE, 1);
	}
	return (EXIT_SUCCESS);
}