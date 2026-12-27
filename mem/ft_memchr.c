/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:18 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:18 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n) {
  uint8_t *str;

  str = (uint8_t *)s;
  while (n--) {
    if (*str == (uint8_t)c)
      return (str);
    str++;
  }
  return (NULL);
}
