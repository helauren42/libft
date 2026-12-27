/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:18 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:18 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n) {
  size_t i;

  i = 0;
  ZERO_CHECK(!s1 || !s2 || !n);
  while (s1[i] && s1[i] == s2[i] && i < n - 1)
    i++;
  return ((uint8_t)s1[i] - (uint8_t)s2[i]);
}
