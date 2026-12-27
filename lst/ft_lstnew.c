/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:05:27 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:05:27 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstnew(void const *content, size_t content_size) {
  t_list *list;

  NULL_CHECK(!(list = (t_list *)ft_memalloc(sizeof(t_list))));
  if (!content) {
    list->content = NULL;
    list->content_size = 0;
  } else {
    if (!(list->content = ft_memalloc(content_size))) {
      free(list);
      return (NULL);
    }
    ft_memcpy((list->content), content, content_size);
    list->content_size = content_size;
  }
  list->next = NULL;
  return (list);
}
