/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 13:10:00 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 17:01:01 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "../libft.h"

int	ft_strnstr_test(void)
{
	char	*big = strdup("AbCdeFg");
	char	*little = strdup("Cde");
	char	*b = strdup("baaca");
	char	*l = strdup("aa");
	size_t	len;
	// char	*result;

	printf("------------------------------\n");
	printf("    ft_strnstr                - locates the first occurrence of the null-terminated string [little] in the string [big], where not more than [len] characters are searched.\n\n");
	len = 5;
	printf("big        : %s\n", big);
	printf("little     : %s\n", little);
	printf("bytes [len]: %zu\n\n", len);
	// result = strnstr(big, little, len);
	printf("strnstr    : %s\n", result ? result: "NULL");
	printf("ft_strnstr : %s\n\n", ft_strnstr(big, little, len));
	len = 4;
	printf("big        : %s\n", b);
	printf("little     : %s\n\n", l);
	printf("bytes [len]: %zu\n\n", len);

	// printf("strnstr    : %s\n", strnstr(b, l, len));
	printf("ft_strnstr : %s\n", ft_strnstr(b, l, len));
	
	printf("------------------------------\n\n");
	return (0);
}
