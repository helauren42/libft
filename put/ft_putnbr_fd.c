/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:08:52 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:09:01 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putnbr_fd(int n, int fd) {
  IF_TRUE(n < 0, ft_putchar_fd('-', fd));
  n *= (n > 0 ? -1 : 1);
  IF_TRUE(n <= -10, ft_putnbr_fd(-(n / 10), fd));
  ft_putchar_fd('0' - n % 10, fd);
}
