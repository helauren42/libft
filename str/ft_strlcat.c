/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:13 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:13 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t dstsize) {
  char *d;
  const char *s;
  size_t dsize;
  size_t dlen;

  d = dst;
  s = src;
  dsize = dstsize;
  while (dsize-- != 0 && *d)
    d++;
  dlen = d - dst;
  dsize = dstsize - dlen;
  if (dsize == 0)
    return (dlen + ft_strlen(s));
  while (*s) {
    if (dsize != 1) {
      *d++ = *s;
      dsize--;
    }
    s++;
  }
  *d = '\0';
  return (s - src + dlen);
}
