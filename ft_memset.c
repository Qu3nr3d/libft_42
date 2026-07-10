/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 11:42:13 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 20:02:34 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;
	unsigned char	byte;

	i = 0;
	p = (unsigned char *)s;
	byte = (unsigned char)c;
	while (i < n)
		p[i++] = byte;
	return (p);
}
