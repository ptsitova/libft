/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcmp_test.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:46:29 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 13:15:41 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "../libft.h"

int	ft_memcmp_test(void)
{
	char	*s1 = strdup("AbCdeFg");
	char	*s2 = strdup("AbCdefg");
	char	*s3 = strdup("aaa");
	char	*s4 = strdup("aaa");
	size_t	n;

	printf("------------------------------\n");
	printf("    ft_memcmp                - compares the first [n] bytes (unsigned char) of the memory areas. Returns 0 if s1 == s2, <0 if s1[]<s2[] & >0 if s1[]>s2[]\n\n");
	n = 6;
	printf("source [s1]: %s\n", s1);
	printf("source [s2]: %s\n", s2);
	printf("bytes [n]  : %zu\n\n", n);
	
	printf("memcmp     : %d\n", memcmp(s1, s2, n));
	printf("ft_memcmp  : %d\n\n", ft_memcmp(s1, s2, n));
	n = 0;
	printf("source [s1]: %s\n", s3);
	printf("source [s2]: %s\n\n", s4);
	printf("bytes [n]  : %zu\n\n", n);

	printf("memcmp     : %d\n", memcmp(s3, s4, n));
	printf("ft_memcmp  : %d\n", ft_memcmp(s3, s4, n));
	
	printf("------------------------------\n\n");
	return (0);
}
