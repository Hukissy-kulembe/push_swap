/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   check_arguments.c                                .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:49:05 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 20:13:51 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

static int compare(int a, int b)
{
    return (a - b);
}

static void    empty_all(char **numbers, t_list *lst, int *ptr_, int j)
{
    ft_free(numbers, j);
    ft_lstclear(&lst, free);
    if (ptr_)
        free(ptr_);
}

t_list *check_arguments(char **str_)
{
    t_list *lst = NULL;
    long num;
    int i = 1;
    int *ptr_ = NULL;
    char **numbers;
    while (str_[i])
    {
        numbers = ft_split(str_[i]);
        if (!numbers)
            return (NULL);
        int j = 0;
        while (numbers[j])
        {
            ptr_ = malloc(sizeof(int));
            if (!only_digits(numbers[j]) || !ptr_)
                return (empty_all(numbers, lst, ptr_, j), NULL);
            num = ft_atol(numbers[j]);
            if (num < INT_MIN || num > INT_MAX)
                return (empty_all(numbers, lst, ptr_, j), NULL);
            *ptr_ = (int)num;
            if (ft_lstcontains(lst, ptr_, compare))
                return (empty_all(numbers, lst, ptr_, j), NULL);
            ft_lstadd_back(&lst, ft_lstnew(ptr_));
            j++;
        }
        ft_free(numbers, j);
        i++;
    }
    return (lst);
}