/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   main.c                                           .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:48:47 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 20:01:56 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

void    print_lst(t_list *lst)
{
    int i;

    i = 0;
    while (lst)
    {
        printf("%d: %d\n", i, *(int *)lst->content);
        lst = lst->next;
        i++;
    }
}

int main(int argc, char **argv)
{
    t_list *lst;

    if (argc > 1)
    {
        lst = check_arguments(argv);
        if (!lst)
            return (1);
        print_lst(lst);
        ft_lstclear(&lst, free);
    }
    return (0);
}