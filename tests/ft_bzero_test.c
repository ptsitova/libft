/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_bzero_test.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:24:14 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/16 15:57:49 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <strings.h>
#include "../libft.h"

void replaceNullWithUnderscore(char* str, size_t slen)
{
	size_t	i;

	i = 0;
	while (i < slen)
	{
        if (str[i] == '\0')
		{
			str[i] = '0';
		}
		i++;
	}
}
    

int	ft_bzero_test(void)
{
	char	str1[] = "Well done! Keep going.";
	char	str2[] = "Well done! Keep going.";
	size_t	n;
	size_t	slen;

	slen = ft_strlen(str1);
	n = 3;
	printf("------------------------------\n");
	printf("    ft_bzero                  - erases [n] bytes of memory at the location pointed to by [s], by writing 0s\n\n");
	
	printf("source   : %s\n", str1);
	printf("start [s]: %s\n", str1 + 2);
	printf("n        : %zu\n\n", n);
	
	bzero(str1 + 2, n);
	printf("bzero    : %s\n", str1);
	ft_bzero(str2 + 2, n);
	printf("ft_bzero : %s\n\n", str2);
	
	replaceNullWithUnderscore(str1, slen);
	printf("check_sys: %s\n", str1);
	replaceNullWithUnderscore(str2, slen);
	printf("check_ft : %s\n", str2);
	
	printf("------------------------------\n\n");
	return (0);
}
