/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:21 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:21 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memcpy(void *dst, const void *src, size_t n) {
  uint8_t *s1;
  uint8_t *s2;

  if (n <= 0 || dst == src)
    return (dst);
  s1 = (uint8_t *)dst;
  s2 = (uint8_t *)src;
  while (--n)
    *s1++ = *s2++;
  *s1 = *s2;
  return (dst);
}
