/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:09:46 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:09:47 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strcat(char *s1, const char *s2) {
  size_t i;
  size_t k;

  NULL_CHECK(!s1 || !s2);
  i = 0;
  k = 0;
  while (s1[i])
    i++;
  while (s2[k])
    s1[i++] = s2[k++];
  s1[i] = '\0';
  return (s1);
}
