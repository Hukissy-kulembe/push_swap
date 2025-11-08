/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_lstadd_front.c                                .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:51:25 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 10:51:26 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new_)
{
    if (!lst || !new_)
        return ;
    if (!*lst)
        *lst = new_;
    else
    {
        new_->next = *lst;
        *lst = new_;
    }
}