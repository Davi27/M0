/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 23:51:36 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 09:14:54 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	cmp;

	i = 0;
	cmp = (char) c;
	while (s[i])
	{
		if (s[i] == cmp)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}
