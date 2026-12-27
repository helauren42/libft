/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getnstdin.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:04:44 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:04:45 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_getnstdin(int n, char **string) {
  char buf[n];
  char *ptr;
  int len;

  len = 0;
  ptr = &buf[0];
  while (read(0, ptr, 1) > 0) {
    len++;
    ptr++;
    BREAK_CHECK(len >= n);
  }
  ft_memcpy(*string, buf, len);
  return (len);
}
