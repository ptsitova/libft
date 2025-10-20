/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strdup.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 17:22:26 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 17:54:08 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	char			*mem;
	const size_t	l = ft_strlen(s);
	
	mem = malloc(l + 1);
	ft_memcpy(mem, s, l);
	return (mem);
}
