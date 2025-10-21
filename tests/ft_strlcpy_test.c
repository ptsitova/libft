/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:39:45 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 09:24:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

// #include <bsd/string.h>
#include <string.h>
#include <stdio.h>
#include "../libft.h"

int	ft_strlcpy_test(void)
{
	const char	src[] = "Have a nice day!";
	char		dest1[] = "Hello people. ";
	char		dest2[] = "Hello people. ";
	size_t		n = 0;

	printf("------------------------------\n");
	printf("    ft_strlcpy                - copies up to [size-1] characters from the NUL-terminated string [src] to [dst], NUL-terminating the result. Return the total length tried to create.\n\n");
	
	printf("source     : [%s] - strlen: %zu\n", src, strlen(src));
	printf("destination: [%s]   - strlen: %zu\n\n", dest1, strlen(dest1));
	
	printf("bytes [n]  : %zu\n\n", n);
	
	printf("strlcpy    : %zu [%s]\n", strlcpy(dest2, src, n), dest2);
	printf("ft_strlcpy : %zu [%s]\n\n", ft_strlcpy(dest1, src, n), dest1);
	n = 16;
	printf("bytes [n]  : %zu\n\n", n);
	
	// printf("strlcpy    : %zu [%s]\n", strlcpy(dest2, src, n), dest2);
	printf("ft_strlcpy : %zu [%s]\n", ft_strlcpy(dest1, src, n), dest1);

	printf("------------------------------\n\n");
	return (0);
}
