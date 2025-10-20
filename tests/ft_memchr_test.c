/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr_test.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:03:38 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 12:44:42 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>
#include <string.h>

int	ft_memchr_test(void)
{
	void	*s = strdup("This is a string");
	int		c;
	size_t	n;

	c = 's';
	n = 3;
	printf("------------------------------\n");
	printf("    ft_memchr                 - scans the initial [n] bytes of the memory pointed to by [s] for the first instance of [c]. Returns a pointer to the matching byte or NULL if the character does not occur in the given memory area.\n\n");

	printf("source [s]   : %s\n\n", (char *)s);
	
	printf("character [c]: %c\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	
	printf("memchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_memchr    : %s\n\n", (char *)ft_memchr(s, c, n));
	c = 's';
	n = 5;
	printf("character [c]: %c\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	
	printf("memchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_memchr    : %s\n\n", (char *)ft_memchr(s, c, n));
	c = 0;
	n = 10;
	printf("character [c]: %c\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	
	printf("memchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_memchr    : %s\n\n", (char *)ft_memchr(s, c, n));
	
	printf("------------------------------\n\n");
	return (0);
}
