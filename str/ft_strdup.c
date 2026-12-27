/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:09 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:09 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strdup(const char *src) {
  char *str;

  NULL_CHECK(!(str = (char *)ft_memalloc(ft_strlen(src) + 1)));
  return (ft_strcpy(str, src));
}
