/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 05:47:05 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 06:02:46 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*ret;
	unsigned char	*temp;
	int				len;
	int				i;

	len = nmemb * size;
	i = 0;
	if (nmemb == 0 || size == 0)
		return (NULL);
	ret = malloc(len);
	if (!ret)
		return (NULL);
	temp = ret;
	while (i < len)
		temp[i] = 0;
	return (ret);
}
