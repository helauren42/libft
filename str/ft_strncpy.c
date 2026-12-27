/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:18 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:18 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strncpy(char *dst, const char *src, size_t len) {
  size_t i;

  i = 0;
  while (i < len && src[i]) {
    dst[i] = src[i];
    i++;
  }
  while (i < len) {
    dst[i] = '\0';
    i++;
  }
  return (dst);
}
