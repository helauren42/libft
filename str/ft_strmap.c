/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:15 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:15 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strmap(char const *s, char (*f)(char)) {
  char *new;
  int i;

  i = -1;
  if (s && f) {
    NULL_CHECK(!(new = (char *)ft_memalloc(ft_strlen(s) + 1)));
    while (s[++i])
      new[i] = f(s[i]);
    return (new);
  }
  return (NULL);
}
