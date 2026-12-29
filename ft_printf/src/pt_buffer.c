/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_buffer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 01:48:57 by helauren          #+#    #+#             */
/*   Updated: 2026/12/28 22:14:50 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#define PT_BUF_SIZE 4096

static char		g_buf[PT_BUF_SIZE];
static size_t	g_len = 0;

void	pt_flush(void)
{
	size_t	done;
	ssize_t	ret;

	done = 0;
	while (done < g_len)
	{
		ret = write(1, g_buf + done, g_len - done);
		if (ret <= 0)
			break ;
		done += ret;
	}
	g_len = 0;
}

void	pt_putchar(char c)
{
	if (g_len == PT_BUF_SIZE)
		pt_flush();
	g_buf[g_len++] = c;
}

void	pt_putstr(char const *s)
{
	if (!s)
		return ;
	while (*s)
		pt_putchar(*s++);
}
