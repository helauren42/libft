/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memalloc.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:15 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:08:15 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memalloc(size_t size) {
  void *temp;

  NULL_CHECK(!(temp = (void *)malloc(size)));
  ft_bzero(temp, size);
  return (temp);
}
