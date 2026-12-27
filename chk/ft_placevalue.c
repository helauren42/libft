/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_placevalue.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:03:46 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:03:46 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_placevalue(int64_t n) {
  int count;

  count = n ? 0 : 1;
  while (n) {
    n /= 10;
    count++;
  }
  return (count);
}
