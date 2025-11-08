/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_lstclear.c                                    .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 02:18:08 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 02:18:11 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "libft.h"

void    ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list  *node;

    if (!lst || !*lst || !del)
        return ;
    while (*lst)
    {
        node = *lst;
        *lst = (*lst)->next;
        del(node->content);
        free(node);
    }
}