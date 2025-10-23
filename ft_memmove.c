/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 21:58:32 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 09:49:40 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*temp;
	unsigned char		*d;
	int					i;

	temp = src;
	d = dest;
	i = 0;
	while (n--)
	{
		d[i] = temp[i];
		printf("temp[%d]: %d\n", i, temp[i]);
		i++;
	}
	return (dest);
}
int	main(void)
{
	void	*ptr = NULL;
	const char ptr2[19] = "Send this message\n";
	//printf("dest: %s\n", ft_memmove(ptr, ptr2, 10));
	ft_memmove(ptr, ptr2, 10);
	return (0);
}
