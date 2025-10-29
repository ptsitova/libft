/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:39:45 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/29 10:32:18 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"
#include <unistd.h>

int	ft_strlcpy_test(void)
{
	const char	src[] = "Have a nice day!";
	const char	empt[] = "";
	char		dest1[31] = "Hello people. ";
	char		dest2[31] = "Hello people. ";
	size_t		n = 0;

	printf("------------------------------\n");
	printf("    ft_strlcpy                - copies up to [size-1] characters from the NUL-terminated string [src] to [dst], NUL-terminating the result. Return the total length tried to create.\n\n");
	
	printf("source     : [%s] - strlen: %zu\n", src, strlen(src));
	printf("destination: [%s]   - strlen: %zu\n\n", dest1, strlen(dest1));
	
	printf("bytes [n]  : %zu\n\n", n);
	
	printf("strlcpy    : %zu [%s]\n", strlcpy(dest2, src, n), dest2);
	printf("ft_strlcpy : %zu [%s]\n\n", ft_strlcpy(dest1, src, n), dest1);
	n = -1;
	printf("bytes [n]  : %zu\n\n", n);
#ifdef linux
	printf("strlcpy    : %zu [%s]\n", strlcpy(dest2, src, n), dest2);
#endif
	printf("ft_strlcpy : %zu [%s]\n\n", ft_strlcpy(dest1, src, n), dest1);

	printf("bytes [n]  : %zu\n\n", n);
#ifdef linux
	printf("strlcpy    : %zu [%s]\n", strlcpy(dest2, empt, n), dest2);
#endif
	printf("ft_strlcpy : %zu [%s]\n\n", ft_strlcpy(dest1, empt, n), dest1);
	write(1, dest2, 15);
	write(1, "\n", 1);
	write(1, dest1, 15);

	write(1, "\n", 1);

	char *dest = malloc(sizeof(*dest) * 15);
	memset(dest, 0, 15);
	memset(dest, 'r', 6);
	
	printf("ft_strclpy: %zu\n", ft_strlcpy(dest, "", 15));
	write(1, "[", 1);
	for (size_t i = 0; i < 15; i++)
	{
		printf("%zu: %i %c\n", i, dest[i], dest[i]);
	}
	
	write(1, "]\n", 2);
	
	memset(dest, 0, 15);
	memset(dest, 'r', 6);
	
	printf("sustem strclpy: %zu\n", strlcpy(dest, "", 15));
	write(1, "[", 1);
	for (size_t i = 0; i < 15; i++)
	{
		printf("%zu: %i %c\n", i, dest[i], dest[i]);
	}
	write(1, "]\n", 2);

	printf("------------------------------\n\n");
	return (0);
}
