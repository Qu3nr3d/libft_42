/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kgirczyc <kgirczyc@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 15:51:24 by kgirczyc          #+#    #+#             */
/*   Updated: 2026/07/02 19:31:46 by kgirczyc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			bytes;
	unsigned char	*ptr;
	size_t			check;

	if ((nmemb != 0 && size != 0) && size > (SIZE_MAX / nmemb))
		return (NULL);
	bytes = nmemb * size;
	ptr = (void *)malloc(bytes);
	check = 0;
	if (!ptr)
		return (NULL);
	while (check < bytes)
	{
		ptr[check] = 0;
		check++;
	}
	return (ptr);
}
