/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:19 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:19 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n) {
  uint8_t *str1;
  uint8_t *str2;

  ZERO_CHECK(n <= 0 || s1 == s2);
  str1 = (uint8_t *)s1;
  str2 = (uint8_t *)s2;
  while (n--) {
    if (*str1 != *str2)
      return (*str1 - *str2);
    str1++;
    str2++;
  }
  return (0);
}
