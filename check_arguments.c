/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   check_arguments.c                                .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:49:05 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 10:49:06 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

int check_arguments(char **str_)
{
    int i = 1;
    int n = 0;
    char **numbers;
    while (str_[i])
    {
        numbers = ft_split(str_[i]);
        if (!numbers)
            return (0);
        int j = 0;
        while (numbers[j])
        {
            if (!only_digits(numbers[j]))
            {
                ft_free(numbers, j);
                return (n);
            }
            printf("%ld\n", ft_atol(numbers[j]));
            j++;
            n++;
        }
        ft_free(numbers, j);
        i++;
    }
    return (n);
}