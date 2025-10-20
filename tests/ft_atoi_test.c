/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_atoi_test.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 15:38:56 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 16:10:34 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "../libft.h"
#include <stdlib.h>

int	ft_atoi_test(void)
{
	const char	str[] = "000755jd7f98649u4eiht";
	const char	str1[] = "-115jd7f98649u4eiht";

	printf("------------------------------\n");
	printf("    ft_atoi                   - converts the initial portion of the string pointed to by [nptr] to int.\n\n");
	
	printf("source : %s\n\n", str);
	
	printf("atoi   : %d\n", atoi(str));
	printf("ft_atoi: %d\n\n", ft_atoi(str));
	
	printf("source : %s\n\n", str1);
	
	printf("atoi   : %d\n", atoi(str1));
	printf("ft_atoi: %d\n", ft_atoi(str1));
	
	printf("------------------------------\n\n");
	
	return (0);
}
