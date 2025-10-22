
#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	const size_t	dlen = ft_strlen(s1);
	const size_t	size_copy = ft_strlen(s2);
	char			*mem;
	
	mem = malloc(dlen + size_copy +1);
	if (mem == NULL)
	{
		return (NULL);
	}
	if (size_copy != 0) 
	{
		ft_memcpy(mem, s1, dlen);
		ft_memcpy(&mem[dlen], s2, size_copy);
		mem[dlen + size_copy] = '\0';
	}
	return (mem);
}
// Parameters		s1: The prefix string.
// 				s2: The suffix string.
// Return Value 	The new string. NULL if the allocation fails.
// External ft 	malloc
// Description 	Allocates memory (using malloc) and returns a
// 				new string, which is the result of concatenating s1 and s2.