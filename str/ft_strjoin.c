/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:12 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:12 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2) {
  char *new;

  NULL_CHECK(!s1 || !s2);
  NULL_CHECK(!(new = (char *)ft_memalloc(ft_strlen(s1) + ft_strlen(s2) + 1)));
  ft_strcpy(new, s1);
  ft_strcat(new, s2);
  return (new);
}
