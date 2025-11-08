/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   push_swap.h                                      .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 03:09:31 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 03:11:17 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <stddef.h>
# include <limits.h>
# include <stdio.h>
# include "libft/libft.h"

int     check_arguments(char **str_);
int     only_digits(const char *str_);

long    ft_atol(char *str_);

void    ft_free(char **str, int j);

#endif