/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_atol.c                                        .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:49:17 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 20:01:04 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

long    ft_atol(char *str_)
{
    int sign;
    long number;

    if (!str_)
        return (2147483648);
    sign = 1;
    if (*str_ == '-' || *str_ == '+')
    {
        if (*str_ == '-')
            sign *= -1;
        str_++;
    }
    number = 0;
    while (*str_ >= '0' && *str_ <= '9')
    {
        number = number * 10 + (*str_ - '0');
        if (sign > 0 && number > INT_MAX)
            return (2147483648);
        else if (sign < 0 && (number * sign) < INT_MIN)
            return (-2147483649);
        str_++;
    }
    return (sign * number);
}