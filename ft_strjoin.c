
#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	const size_t	length_s1 = ft_strlen(s1);
	const size_t	length_s2 = ft_strlen(s2);
	char			*mem;
	
	mem = malloc(length_s1 + length_s2 +1);
	if (mem == NULL)
	{
		return (NULL);
	}
	if (length_s2 != 0) 
	{
		ft_memcpy(mem, s1, length_s1);
		ft_memcpy(&mem[length_s1], s2, length_s2);
		mem[length_s1 + length_s2] = '\0';
	}
	return (mem);
}
// Parameters		s1: The prefix string.
// 				s2: The suffix string.
// Return Value 	The new string. NULL if the allocation fails.
// External ft 	malloc
// Description 	Allocates memory (using malloc) and returns a
// 				new string, which is the result of concatenating s1 and s2.