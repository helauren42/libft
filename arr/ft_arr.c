/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_arr2d_len.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helauren <helauren@student.42.berlin>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 07:14:40 by helauren          #+#    #+#             */
/*   Updated: 2026/12/27 07:25:59 by helauren         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_arr2d_len(void **arr) {
  size_t i;

  i = 0;
  while (arr[i])
    i++;
  return (i);
}

/**
 * @brief append parameter array to 2d array parameter by returning new
 * allocated copy of void **, the paramter array should be allocated to the heap
 * for memory access safety, it will not be copied to a newly allocated address,
 * the function assumes it is on heap *
 * @param arr2d 2d array we copy and append to
 * @param arr array that we append to arr2d
 */
void **ft_arr2d_append(void **arr2d, void *arr) {
  void **ret;
  int original_len;

  original_len = 0;
  while (arr2d && arr2d[original_len])
    original_len++;
  ret = malloc(sizeof(char *) * (original_len + 2));
  if (!ret)
    return (NULL);
  ret[original_len] = arr;
  if (!ret[original_len]) {
    free(ret);
    return (NULL);
  }
  ret[original_len + 1] = NULL;
  while (original_len--)
    ret[original_len] = arr2d[original_len];
  free(arr2d);
  return (ret);
}
