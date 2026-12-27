/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strccpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:09:31 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:09:31 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strccpy(char *dst, const char *src, char c) {
  int i;

  NULL_CHECK(!dst || !src);
  i = -1;
  while (src[++i] && (src[i] != c))
    dst[i] = src[i];
  dst[i] = '\0';
  return (dst);
}
