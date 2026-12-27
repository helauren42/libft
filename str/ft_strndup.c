/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strndup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:10:19 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:10:19 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strndup(const char *src, size_t len) {
  char *str;

  NULL_CHECK(!(str = (char *)ft_memalloc(len + 1)));
  return (ft_strncpy(str, src, len));
}
