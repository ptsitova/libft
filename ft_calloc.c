/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: polina <polina@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/21 11:24:33 by polina        #+#    #+#                 */
/*   Updated: 2025/10/21 12:43:51 by polina        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t count, size_t size)
{
	char			*mem;
	
	mem = malloc(count * size);
	if (mem == NULL)
	{
		return (NULL);
	}
	ft_memset(mem, 0, count * size);
	return (mem);
}
