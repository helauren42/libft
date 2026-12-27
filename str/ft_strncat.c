/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:17 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:17 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strncat(char *s1, const char *s2, size_t n) {
  size_t i;
  size_t k;

  i = 0;
  k = 0;
  while (s1[i])
    i++;
  while (s2[k] && k < n)
    s1[i++] = s2[k++];
  s1[i] = '\0';
  return (s1);
}
