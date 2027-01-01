/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 15:22:51 by roel-oua          #+#    #+#             */
/*   Updated: 2027/01/01 18:45:33 by anel-kam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*p;

	p = (char *)s;
	i = 0;
	while (i < n)
	{
		*p = (unsigned char)c;
		p++;
		i++;
	}
	return (s);
}

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

int	ft_isspace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

int	atoi_perso(const char *s, int *value)
{
	long	result;
	int		sign;
	int		digit;

	if (!s || !*s)
		return (0);
	sign = 1;
	if (*s == '-' || *s == '+')
		if (*s++ == '-')
			sign = -1;
	if (!*s)
		return (0);
	result = 0;
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		digit = *s++ - '0';
		if (result > 214748364L || (result == 214748364L
				&& digit > 7 + (sign == -1)))
			return (0);
		result = result * 10 + digit;
	}
	*value = (int)(result * sign);
	return (1);
}
