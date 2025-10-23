/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 03:31:59 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 09:16:05 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	int	i;
	int	j;
	int	ret;

	i = 0;
	while (len--)
	{
		ret = 0;
		j = 0;
		if (big[i] == little[j])
		{
			ret = i;
			while (big[i] == little[j])
			{
				i++;
				if (little[j++] == '\0')
					return ((char *)&big[ret]);
			}
		}
		i++;
	}
	return (NULL);
}
