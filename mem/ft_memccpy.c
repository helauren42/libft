/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memccpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:16 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:16 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memccpy(void *dst, const void *src, int c, size_t n) {
  uint8_t *s1;
  uint8_t *s2;

  s1 = (uint8_t *)dst;
  s2 = (uint8_t *)src;
  while (n--)
    if ((*s1++ = *s2++) == (uint8_t)c)
      return (s1);
  return (NULL);
}
