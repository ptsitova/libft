/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcpy_test.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/13 12:34:13 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/16 16:54:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "../libft.h"

int	ft_memcpy_test(void)
{
	char	str0[] = "can do it Polina!";
	char	str1[] = "can do it Polina!";
	const int	n = 3;

	printf("------------------------------\n");
	printf("    ft_memcpy                 - copies [n] bytes from memory area [src] to [dest]. The memory areas must not overlap. Returns a pointer to [dest]\n\n");
	
	printf("source     : %s\n", str0);
	printf("start [src]: %s\n", str0 + 2);
	printf("copied [n] : %d\n\n", n);
	
	memcpy(str0 + 2, str0, n * sizeof(char));
	printf("memcpy     : %s\n", str0);
	ft_memcpy(str1 + 2, str1, n * sizeof(char));
	printf("ft_memcpy  : %s\n", str1);
	
	printf("------------------------------\n\n");
	return (0);
}
