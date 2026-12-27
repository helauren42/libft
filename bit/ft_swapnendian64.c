/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swapnendian64.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:01:42 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:01:44 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

uint64_t *ft_swapnendian64(uint64_t *arr, int32_t n) {
  int32_t i;

  i = -1;
  while (++i < n)
    arr[i] = ft_swapendian64(arr[i]);
  return (arr);
}
