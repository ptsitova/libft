/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strrchr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 10:37:08 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/24 12:19:35 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*mem_reverse;

	mem_reverse = (char *)s + ft_strlen(s);
	if (c == 0)
	{
		return (mem_reverse);
	}
	while (mem_reverse[-1])
	{
		if (mem_reverse[0] == c)
		{
			return (mem_reverse);
		}
		mem_reverse--;
	}
	return (0);
}
