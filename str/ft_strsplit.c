/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsplit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:24 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:24 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char **ft_strsplit(char const *s, char c) {
  char **arr;
  int i;
  int numwords;
  int wlen;

  numwords = ft_wordcount(s, c);
  NULL_CHECK(!(arr = (char **)ft_memalloc((numwords + 1) * sizeof(char *))));
  i = 0;
  while (numwords--) {
    while (*s == c && *s)
      s++;
    wlen = ft_wordlen(s, c);
    NULL_CHECK(!(arr[i] = ft_strsub(s, 0, wlen)));
    s += wlen;
    i++;
  }
  arr[i] = NULL;
  return (arr);
}
