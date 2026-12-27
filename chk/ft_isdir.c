/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdir.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:03:36 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:03:36 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_isdir(const char *path) {
  struct stat statbuf;

  if (stat(path, &statbuf) != 0)
    return (0);
  return (S_ISDIR(statbuf.st_mode));
}
