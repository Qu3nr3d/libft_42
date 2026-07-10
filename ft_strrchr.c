/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 13:48:44 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 20:39:24 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			*ptr;
	unsigned char	byte;
	int				i;

	i = 0;
	ptr = NULL;
	byte = (unsigned char)c;
	while (s[i])
	{
		if (s[i] == byte)
			ptr = (char *)&s[i];
		i++;
	}
	if (c == '\0')
		return ((char *)s + i);
	return (ptr);
}
