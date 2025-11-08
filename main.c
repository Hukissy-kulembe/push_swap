/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   main.c                                           .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 10:48:47 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 10:48:48 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    if (argc > 1)
    {
        int n = check_arguments(argv);
        printf("\n\nTotal de numeros passados: %d\n", n);
    }
    return (0);
}