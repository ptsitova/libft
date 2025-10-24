/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memcmp.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:47:02 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:20:58 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned int	i;
	const char		*src1 = s1;
	const char		*src2 = s2;
	unsigned char	byte;

	i = 0;
	byte = n;
	if (byte == 0)
	{
		return (0);
	}
	while (src1[i] && src1[i] == src2[i] && i < byte - 1)
	{
		i++;
	}
	return (src1[i] - src2[i]);
}
