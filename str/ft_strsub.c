/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsub.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:25 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:25 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strsub(char const *s, unsigned int start, size_t len) {
  char *new;
  int i;

  new = (char *)ft_memalloc(len + 1);
  NULL_CHECK(!new || !s);
  i = 0;
  while (len--) {
    new[i] = s[start + i];
    i++;
  }
  new[i] = '\0';
  return (new);
}
