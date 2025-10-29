/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr_test.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:03:38 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 10:28:18 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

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
	n = 0;
	printf("character [c]: %c\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	
	printf("memchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_memchr    : %s\n\n", (char *)ft_memchr(s, c, n));
	c = 0;
	n = 1;
	printf("character [c]: %c\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	
	printf("memchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_memchr    : %s\n\n", (char *)ft_memchr(s, c, n));

	c = 371;
	n = 10;
	printf("character [c]: %c\n\n", c);
	printf("mem bytes [n]: %zu\n\n", n);
	printf("strchr       : %s\n", (char *)memchr(s, c, n));
	printf("ft_strchr    : %s\n\n", (char *)ft_memchr(s, c, n));

	char t[] = {0, 1, 2, 3, 4, 5, 0};
	
	/* 1 */ if (ft_memchr(t, 0, 0) == NULL)
	{
		printf("good 1 - [%s]\n", (char *)ft_memchr(t, 0, 0));
	}
	// /* 2 */ if (ft_memchr(t, 0, 1) == t)
	// {
		printf("good 2 - [%s]\n", (char *)ft_memchr(t, 0, 1));
	// }
	/* 3 */ if (ft_memchr(t, 2, 3) == t + 2)
	{
		printf("good 3 - [%s]\n", (char *)ft_memchr(t, 2, 3));
	}
	/* 4 */ if (ft_memchr(t, 6, 6) == NULL)
	{
		printf("good 4 - [%s]\n", (char *)ft_memchr(t, 6, 6));
	}
	/* 5 */ if (ft_memchr(t, 2 + 256, 3) == t + 2)
	{
		printf("good 5 - [%s]\n", (char *)ft_memchr(t, 2 + 256, 3));
	} //Cast check
	
	printf("------------------------------\n\n");
	return (0);
}
