/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strncmp.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/07 17:51:10 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/20 13:00:43 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;

	i = 0;
	if ((unsigned char)n == 0)
	{
		return (0);
	}
	while (s1[i] && s1[i] == s2[i] && i < (unsigned char)n - 1)
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
