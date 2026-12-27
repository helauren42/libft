/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:23 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:23 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memmove(void *dst, const void *src, size_t len) {
  uint8_t *d;
  uint8_t *s;

  d = (uint8_t *)dst;
  s = (uint8_t *)src;
  if (s < d)
    while (len--)
      d[len] = s[len];
  else
    ft_memcpy(d, s, len);
  return (d);
}
