/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strnstr.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/20 13:09:36 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 17:14:52 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int	i;
	unsigned int	compare;
	unsigned char	byte;
	char			*first_char;
	char			*b;
	char			*l;

	byte = len;
	// b = (char *)big;
	l = (char *)little;

	if (l[0] == '\0')
	{
		return (b);
	}
	// if (byte == 0)
	// {
	// 	return (0);
	// }
	ft_memmove(b[len + 1], 1);
	printf("new_b: %s\n", b);
	i = 0;
	while (b[i] && i < byte - 1)
	{
		first_char = ft_strchr(b, l[0]);
		compare = ft_strncmp(b, l, ft_strlen(l));
		if (compare == 0)
		{
			return (first_char);
		}
		i++;
	}
	return (0);
}

// STRUCTURE:
// 0. write the if statement for when len == 0 >>> return 0
// 1. call ft_bzero to null-terminate big and make it to the size of len
// 2. call ft_strchr to find the first character that is the same as the first character of little
// 3. if found, compare character by character till the end of little
// 4. return result
