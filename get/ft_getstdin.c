/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getstdin.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:04:31 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:04:31 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_getstdin(void) {
  int ret;
  char *buf;
  char *str;
  char *tmp;

  NULL_CHECK(!(str = (char *)ft_memalloc(0)));
  NULL_CHECK(!(buf = (char *)ft_memalloc(65)));
  while ((ret = read(0, buf, BUFF_SIZE)) > 0) {
    buf[ret] = '\0';
    tmp = ft_strjoin(str, buf);
    free(str);
    str = tmp;
  }
  free(buf);
  return (str);
}
