/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strchr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 09:48:40 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:21:30 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*mem;

	mem = (char *)s;
	if (c == 0)
	{
		return (mem + ft_strlen(s));
	}
	while (*mem)
	{
		if (*mem == c)
		{
			return (mem);
		}
		mem++;
	}
	return (NULL);
}
