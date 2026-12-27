/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupper.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:27 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:27 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strupper(const char *src) {
  int i;
  char *str;

  i = -1;
  str = ft_strdup(src);
  while (str[++i])
    if (str[i] >= 'a' && str[i] <= 'z')
      str[i] = TO_UPPER(str[i]);
  return (str);
}
