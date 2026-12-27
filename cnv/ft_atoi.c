/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:04:06 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:04:07 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_atoi(const char *str) {
  int i;
  int n;
  int s;

  i = 0;
  n = 0;
  s = 1;
  while (ft_isspace(str[i]))
    i++;
  if (str[i] == '+' || str[i] == '-') {
    IF_TRUE(str[i] == '-', s = -1);
    i++;
  }
  while (IS_DIGIT(str[i])) {
    n = n * 10 + str[i] - '0';
    i++;
  }
  return (n * s);
}
