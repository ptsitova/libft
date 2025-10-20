/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcpy.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/09 19:23:27 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 09:52:53 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	const size_t	slen = ft_strlen(src);
	const size_t	size_copy = size - 1;

// size_t is unsigned, so 0 is the minimum
// if you do (size_t) 0 - 1 you'll get SIZE_MAX (18446744073709551615)
// this is called underflow and is a defined behaviour
	if (size == 0)
	{
		return (slen);
	}
	ft_memcpy(dst, src, size_copy);
	dst[size_copy] = '\0';
	return (slen);
}
