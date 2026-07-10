/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 11:49:02 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 21:13:19 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*p1;
	const unsigned char	*p2;

	if (!dest && !src)
		return (NULL);
	p1 = (unsigned char *)dest;
	p2 = (const unsigned char *)src;
	if (p1 < p2)
		return (ft_memcpy(dest, src, n));
	while (n--)
		p1[n] = p2[n];
	return (dest);
}
