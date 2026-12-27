/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:22 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:22 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrchr(const char *s, int c) {
  int i;

  i = ft_strlen(s);
  if (!c)
    return ((char *)(s + i));
  while (i--)
    if (s[i] == c)
      return ((char *)&s[i]);
  return (NULL);
}
