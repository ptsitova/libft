/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 17:22:26 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/21 12:24:50 by polina        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char			*mem;
	const size_t	l = ft_strlen(s);
	
	mem = malloc(l + 1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, s, l);
	mem[l] = '\0';
	// ft_memcpy(mem, s, l + 1);   >>>   the same as previous 2 lines. It copies one more symbol, which is '/0'
	return (mem);
}
// #define NULL = (void*)0;
