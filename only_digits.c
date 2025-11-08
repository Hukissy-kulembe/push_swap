/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   only_digits.c                                    .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:49:41 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 10:49:42 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

# include "push_swap.h"

int only_digits(const char *str_)
{
    if (!str_)
        return (0);
    if (*str_ == '+' || *str_ == '-')
        str_++;
    while (*str_)
    {
        if (!(*str_ >= '0' && *str_ <= '9'))
            return (0);
        str_++;
    }
    return (1);
}