/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 10:37:50 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/21 18:20:47 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	ft_strrchr_test(void)
{
	char	*s = strdup("This is a string");
	int		c;

	c = 's';
	printf("------------------------------\n");
	printf("    ft_strrchr                 - returns a pointer to the last occurrence of the character [c] in the string [s]\n\n");

	printf("source [s]   : %s\n\n", s);
	
	printf("character [c]: %c\n\n", c);
	
	printf("strrchr       : %s\n", strrchr(s, c));
	printf("ft_strrchr    : %s\n\n", ft_strrchr(s, c));
	c = 'z';
	printf("character [c]: %c\n\n", c);
	
	printf("strrchr       : %s\n", strrchr(s, c));
	printf("ft_strrchr    : %s\n\n", ft_strrchr(s, c));
	c = 0;
	printf("character [c]: %c\n\n", c);
	
	printf("strrchr       : %s\n", strrchr(s, c));
	printf("ft_strrchr    : %s\n\n", ft_strrchr(s, c));
	
	printf("------------------------------\n\n");
	return (0);
}
