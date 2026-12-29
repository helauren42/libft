/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_itoo.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:21:15 by helauren          #+#    #+#             */
/*   Updated: 2026/12/29 17:21:16 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*pt_itoo(uint64_t n)
{
	int		i;
	char	*s;
	char	*oct;

	NULL_CHECK(!(s = (char *)ft_strnew(12)));
	oct = "01234567";
	i = (n == 0 ? 1 : 0);
	if (n == 0)
		s[0] = '0';
	while (n)
	{
		s[i] = oct[n & 7];
		n >>= 3;
		i++;
	}
	s[i] = '\0';
	ft_strrev(s);
	return (s);
}
