/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: polina <polina@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/21 16:04:23 by polina        #+#    #+#                 */
/*   Updated: 2025/10/21 18:06:58 by polina        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*mem;
	const size_t	length_from_start_pos = ft_strlen(&s[start]);
	size_t			length_to_copy;
	
	if (start >= ft_strlen(s))
	{
		return (NULL);
	}
	length_to_copy = len;
	if (length_from_start_pos <= len)
	{
		length_to_copy = length_from_start_pos;
	}
	mem = malloc(length_to_copy + 1);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memcpy(mem, &s[start], length_to_copy);
	mem[len] = '\0';
	return (mem);
}
