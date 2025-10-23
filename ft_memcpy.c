/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:33:06 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/22 21:58:02 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*temp_d;
	const unsigned char	*temp_s;

	temp_d = dest;
	temp_s = src;
	i = 0;
	while (n--)
	{
		temp_d[i] = temp_s[i];
		i++;
	}
	return (dest);
}
