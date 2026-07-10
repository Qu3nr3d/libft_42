/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 18:47:20 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 20:44:43 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	min(unsigned int i, unsigned int j)
{
	if (i <= j)
		return (i);
	return (j);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	len_s;
	unsigned int	j;
	size_t			k;
	unsigned int	real_len;
	char			*ptr;	

	len_s = 0;
	j = 0;
	k = 0;
	while (s[len_s])
		len_s++;
	if (len_s < start)
		return (ft_strdup(""));
	real_len = min(len, (len_s - start));
	ptr = (char *)malloc(sizeof(char) * (real_len + 1));
	if (!ptr)
		return (NULL);
	while (s[start + j] && k < real_len)
	{
		ptr[j] = s[start + j];
		j++;
		k++;
	}
	ptr[j] = '\0';
	return (ptr);
}
