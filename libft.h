/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   libft.h                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/14 11:44:39 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/21 11:33:00 by polina        ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
#define LIBFT_H

#include <stddef.h>

// FUNCTIONS

int		ft_atoi(const char *nptr);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t count, size_t size);
int		ft_isalnum(int c);
int 	ft_isalpha(int c);
int		ft_isascii(int c);
int		ft_isdigit(int c);
int		ft_isprint(int c);
void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);
void	*ft_memset(void *s, int c, size_t n);
char	*ft_strchr(const char *s, int c);
char	*ft_strdup(const char *s);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strnstr(const char *big, const char *little, size_t len);
char	*ft_strrchr(const char *s, int c);
int		ft_toupper(int c);
int		ft_tolower(int c);

// TESTS

int	ft_atoi_test();
int	ft_bzero_test();
int	ft_calloc_test();
int	ft_isalnum_test();
int	ft_isalpha_test();
int	ft_isascii_test();
int	ft_isdigit_test();
int	ft_isprint_test();
int ft_memchr_test();
int	ft_memcmp_test();
int	ft_memcpy_test();
int	ft_memmove_test();
int	ft_memset_test();
int	ft_strchr_test();
int	ft_strdup_test();
int	ft_strlcat_test();
int	ft_strlcpy_test();
int	ft_strlen_test();
int	ft_strncmp_test();
int	ft_strnstr_test();
int	ft_strrchr_test();
int	ft_toupper_test();
int	ft_tolower_test();

#endif