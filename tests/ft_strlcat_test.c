/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:38:19 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 09:16:29 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

// #include <bsd/string.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "../libft.h"

int	ft_strlcat_test(void)
{	
	const char	src[] = "World";
	char		dest1[100] = "Hello";
	char		dest2[100] = "Hello";
	size_t		n = 3;

	printf("------------------------------\n");
	printf("    ft_strlcat                - appends the NUL-terminated string [src] to the end of [dst]. Return the total length tried to create.\n\n");

	printf("src        : %s\n", src);
	printf("dest & dlen: %s [%zu]\n\n", dest1, ft_strlen(dest1));
	
	printf("bytes [n]  : %zu\n\n", n);
	
	printf("strlcat    : %zu [%s]\n", strlcat(dest1, src, n), dest1);
	printf("ft_strlcat : %zu [%s]\n\n", ft_strlcat(dest2, src, n), dest2);

	n = 7;
	printf("bytes [n]  : %zu\n\n", n);
	
	printf("strlcat    : %zu [%s]\n", strlcat(dest1, src, n), dest1);
	printf("ft_strlcat : %zu [%s]\n", ft_strlcat(dest2, src, n), dest2);
	
	printf("------------------------------\n\n");
	return (0);
}
