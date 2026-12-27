/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:24 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:24 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strstr(const char *str, const char *to_find) {
  size_t i;
  size_t k;

  i = 0;
  if (!*to_find)
    return ((char *)str);
  while (str[i]) {
    k = 0;
    while (to_find[k] == str[i + k])
      if (!to_find[++k])
        return ((char *)(&str[i]));
    i++;
  }
  return (NULL);
}
