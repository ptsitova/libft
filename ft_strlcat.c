/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strlcat.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 18:07:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/22 11:55:29 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	const size_t	dlen = ft_strlen(dst);
	const size_t	slen = ft_strlen(src);
	size_t			size_copy;
	
	size_copy = 0;
	if (dlen < size)
	{
		size_copy = size - dlen - 1;
	}
	if (size_copy != 0 && size_copy <= slen) 
	{
		ft_memcpy(dst + dlen, src, size_copy);
		dst[dlen + size_copy] = '\0';
	}
	if (dlen < size)
	{
		return (dlen + slen);
	}
	return (slen + size);
}
