/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_getwincols.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:04:33 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:04:33 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_getwincols(void) {
  struct winsize size;

  ioctl(STDOUT_FILENO, TIOCGWINSZ, &size);
  return (size.ws_col);
}
