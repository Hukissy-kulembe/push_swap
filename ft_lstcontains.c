/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_lstcontains.c                                 .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 17:29:17 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 18:26:48 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

int ft_lstcontains(t_list *lst, void *content, int (*f)(int a, int b))
{
    if (!lst || !content || !f)
        return (0);
    while (lst)
    {
        if (!f(*(int *)lst->content, *(int *)content))
            return (1);
        lst = lst->next;
    }
    return (0);
}