/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_memchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 12:03:12 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:25:00 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	char	*mem;

	mem = (char *)s;
	if ((unsigned char)c == 0)
	{
		return (0);
	}
	while (mem[(unsigned char)n])
	{
		if (mem[0] == (unsigned char)c && n != 0)
		{
			return (mem);
		}
		mem++;
		n--;
	}
	return (0);
}
