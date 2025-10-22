
#include "tests.h"

void	strjoin_basic()
{
	char 		*src = strdup("abcdefghijklmnopqrstuvwxyz");
	char		*dest = strdup("Hello");
	char		*result;

	result = ft_strjoin(dest, src);

	printf("src        : [%s] [%zu]\n", src, strlen(src));
	printf("dest & dlen: [%s] [%zu]\n\n", dest, strlen(dest));
	
	printf("expected   : [%s%s]\n", dest, src);
	printf("ft_strjoin : [%s]\n\n", result);
	free(result);
}
void	strjoin_empty_string()
{
	char 		*src = strdup("abcdefghijklmnopqrstuvwxyz");
	char		*dest = strdup("");
	char		*result;

	result = ft_strjoin(dest, src);

	printf("src        : [%s] [%zu]\n", src, strlen(src));
	printf("dest & dlen: [%s] [%zu]\n\n", dest, strlen(dest));
	
	printf("expected   : [%s%s]\n", dest, src);
	printf("ft_strjoin : [%s]\n\n", result);
	free(result);
}

void	strjoin_same_string()
{
	char 		*src = strdup("abcdefghijklmnopqrstuvwxyz");
	char		*dest = &src[5];
	char		*result;

	result = ft_strjoin(dest, src);

	printf("src        : [%s] [%zu]\n", src, strlen(src));
	printf("dest & dlen: [%s] [%zu]\n\n", dest, strlen(dest));
	
	printf("expected   : [%s%s]\n", dest, src);
	printf("ft_strjoin : [%s]\n\n", result);
	free(result);
}

int	ft_strjoin_test(void)
{
	printf("------------------------------\n");
	printf("    ft_strjoin                - allocates memory (using malloc) and returns a new string, which is the result of concatenating [s1] and [s2]\n\n");
	strjoin_basic();
	strjoin_empty_string();
	strjoin_same_string();
	printf("------------------------------\n\n");
	return (0);
}
