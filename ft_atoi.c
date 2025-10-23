/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davimar3 <davimar3@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 04:08:14 by davimar3          #+#    #+#             */
/*   Updated: 2025/10/23 05:43:48 by davimar3         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	i;
	int	signal;
	int	ret;

	i = 0;
	signal = 1;
	ret = 0;
	while (nptr[i] == 32 || (nptr[i] > 6 && nptr[i] < 14))
		i++;
	while (nptr[i] == 43 || nptr[i] == 45)
	{
		if (nptr[i] == 45)
			signal *= -1;
		i++;
	}
	while (nptr[i] > 47 && nptr[i] < 58)
	{
		ret *= 10;
		ret += nptr[i] - '0';
		i++;
	}
	return (ret * signal);
}
