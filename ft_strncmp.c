/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 01:31:40 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 01:41:06 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] || s2[i] || i < n)
	{
		if ((s1[i] == '\0' && s2[i] != '\0') || s1[i] < s2[i])
			return (-1);
		else if ((s1[i] != '\0' && s2[i] == '\0') || s1[i] > s2[i])
			return (1);
		i++;
	}
	return (0);
}
