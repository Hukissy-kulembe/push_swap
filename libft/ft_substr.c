/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_substr.c                                      .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 02:39:21 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 02:49:52 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "libft.h"

char    *ft_substr(const char *s, unsigned int start, size_t len)
{
    unsigned int iter;
    char    *new;

    if (!s)
        return (NULL);
    new = (char *) malloc(sizeof(char) * (len + 1));
    if (!new)
        return (NULL);
    iter = 0;
    while (s[iter + start] && iter < (unsigned int)len)
    {
        new[iter] = s[start + iter];
        iter++;
    }
    new[iter] = '\0';
    return (new);
}