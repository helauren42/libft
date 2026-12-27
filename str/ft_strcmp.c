/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:09:55 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:09:55 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strcmp(const char *s1, const char *s2) {
  int i;

  i = 0;
  while (s1[i] == s2[i] && s1[i])
    i++;
  return ((uint8_t)s1[i] - (uint8_t)s2[i]);
}
