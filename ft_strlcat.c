/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 23:33:23 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/22 23:44:05 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len;
	int		i;

	len = 0;
	i = 0;
	while (dst[len])
		len++;
	while ((size--) - 1)
		dst[len++] = src[i++];
	dst[len] = '\0';
	while (src[i++])
		len++;
	return (len);
}
