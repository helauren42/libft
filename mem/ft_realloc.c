/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:25 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:25 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_realloc(void *ptr, size_t size) {
  char *tmp;

  if (!(tmp = (char *)ft_memalloc(size)))
    return (ptr);
  if (ptr) {
    ft_memcpy(tmp, ptr, size);
    free(ptr);
  }
  return (tmp);
}
