/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp_test.c                                  :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:42:58 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 15:01:53 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "../libft.h"

int	ft_strncmp_test(void)
{
	char	*s1 = strdup("AbCdeFg");
	char	*s2 = strdup("AbCdefg");
	char	*s3 = strdup("aaa");
	char	*s4 = strdup("aaa");

	printf("------------------------------\n");
	printf("    ft_strncmp                - compares two strings. The comparison is done using unsigned characters. Returns 0 if s1 == s2, <0 if s1<s2 & >0 if s1>s2\n\n");
	
	printf("source s1 : %s\n", s1);
	printf("source s2 : %s\n\n", s2);
	
	printf("strncmp   : %d\n", strncmp(s1, s2, 7));
	printf("ft_strncmp: %d\n\n", ft_strncmp(s1, s2, 7));

	printf("source s1 : %s\n", s3);
	printf("source s2 : %s\n\n", s4);

	printf("strncmp   : %d\n", strncmp(s3, s4, 0));
	printf("ft_strncmp: %d\n", ft_strncmp(s3, s4, 0));
	
	printf("------------------------------\n\n");
	return (0);
}
