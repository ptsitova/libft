/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_calloc_test.c                                   :+:    :+:            */
/*                                                     +:+                    */
/*   By: polina <polina@student.codam.nl>             +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/21 11:28:16 by polina        #+#    #+#                 */
/*   Updated: 2025/10/21 12:44:10 by polina        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include <stdio.h>
#include <stdlib.h>

void replace_null_with_zero(char* str, size_t slen)
{
	size_t	i;

	i = 0;
	while (i < slen)
	{
        if (str[i] == '\0')
		{
			str[i] = '0';
		}
		i++;
	}
}

int	ft_calloc_test()
{
	size_t		count;
	size_t		size;
	char		*result;
	
	count = 5;
	size = 3 * sizeof(char);

	printf("------------------------------\n");
	printf("    ft_calloc                 - contiguously allocates space for [count] objects that are [size] bytes of memory each. Returns a pointer to the allocated memory, filled with bytes of value zero\n\n");
	
	printf("[count]  : %zu\n", count);
	printf("[size]   : %zu\n\n", size);
	
	result = calloc(count, size);
	printf("calloc   : %s\n", result);
	replace_null_with_zero(result, count * size);
	printf("check_sys: %s\n\n", (char *)result);
	free(result);
	
	result = ft_calloc(count, size);
	printf("ft_calloc: %s\n", result);
	replace_null_with_zero(result, count * size);
	printf("check_ft : %s\n", (char *)result);
	free(result);
	
	printf("------------------------------\n\n");
	return (0);
}
