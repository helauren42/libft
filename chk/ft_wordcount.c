/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_wordcount.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:03:51 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:03:51 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_wordcount(char const *s, char const c) {
  int count;
  int i;

  count = 0;
  i = -1;
  ZERO_CHECK(!s);
  if (c < 32)
    return (1);
  while (s[++i])
    IF_TRUE(s[i] != c && (i == 0 || s[i - 1] == c), count++);
  return (count);
}
