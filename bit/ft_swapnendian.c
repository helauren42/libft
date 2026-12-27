/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swapnendian.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:01:27 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:01:27 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

uint32_t *ft_swapnendian(uint32_t *arr, int n) {
  int i;

  i = -1;
  while (++i < n)
    arr[i] = ft_swapendian(arr[i]);
  return (arr);
}
