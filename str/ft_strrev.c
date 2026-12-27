/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrev.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:23 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:23 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrev(char *str) {
  int i;
  int k;

  i = -1;
  k = ft_strlen(str);
  while (++i < --k) {
    str[i] ^= str[k];
    str[k] ^= str[i];
    str[i] ^= str[k];
  }
  return (str);
}
