/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_lstadd_back.c                                 .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:51:34 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 19:19:34 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_back(t_list **lst, t_list *new_)
{
    t_list *lst_last;

    if (!lst || !new_)
        return;
    if (!(*lst))
    {
        lst_last = new_;
        *lst = lst_last;
    }
    else
    {
        lst_last = ft_lstlast(*lst);
        if (!lst_last)
            return;
        lst_last->next = new_;
    }
}