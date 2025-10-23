/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 06:44:35 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 06:59:33 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		len;
	int		len2;
	int		i;
	char	*ret;

	len = 0;
	len2 = 0;
	i = 0;
	while (s1[len])
		len++;
	while (s2[len2])
		len2++;
	ret = malloc(len + len2 + 1);
	if (!ret)
		return (NULL);
	while (--len)
	{
		ret[i] = s1[i];
		i++;
	}
	while (len2--)
		ret[i++] = s2[len++];
	ret[i] = '\0';
	return (ret);
}
