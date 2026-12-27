/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdel.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:05:20 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:05:20 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstdel(t_list **alst, void (*del)(void *, size_t)) {
  while (*alst) {
    del((*alst)->content, (*alst)->content_size);
    free(*alst);
    (*alst) = (*alst)->next;
  }
  (*alst) = NULL;
}
