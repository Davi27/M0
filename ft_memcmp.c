/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 01:49:21 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 09:11:27 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	int					i;

	str1 = s1;
	str2 = s2;
	i = 0;
	if (n < 1)
		return (0);
	while (n--)
	{
		if (str1[i] == str2[i])
		{
			if (n == 0)
				return (0);
			else
				i++;
		}
		else if (str1[i] > str2[i])
			return (1);
		else
			return (-1);
	}
	return (10);
}
