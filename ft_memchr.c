/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:53:27 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 19:53:19 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	byte;
	unsigned char	*p;

	i = 0;
	byte = (unsigned char)c;
	p = (unsigned char *)s;
	while (i < n)
	{
		if (p[i] == byte)
			return (&p[i]);
		i++;
	}
	return (NULL);
}
