/* ************************************************************************** */
/*                                                          LE - /            */
/*                                                              /             */
/*   ft_split.c                                       .::    .:/ .      .::   */
/*                                                 +:+:+   +:    +:  +:+:+    */
/*   By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+     */
/*                                                 #+#   #+    #+    #+#      */
/*   Created: 2025/11/08 02:38:49 by ckulembe     #+#   ##    ##    #+#       */
/*   Updated: 2025/11/08 10:08:37 by ckulembe    ###    #+. /#+    ###.fr     */
/*                                                         /                  */
/*                                                        /                   */
/* ************************************************************************** */

#include "libft.h"

static void ft_free(char **str, int j);
static size_t  length_words(char *str_, char ch);
static char    *extract_word(const char *s, char ch, int *start);

char **ft_split(char *s)
{
    char **str_;
    size_t len;
    int iter;
    int start;

    len = length_words(s, ' ');
    str_ = (char **) malloc(sizeof(char *) * (len + 1));
    if (!str_)
        return (NULL);
    start = 0;
    iter = 0;
    while (iter < (int)len)
    {
        str_[iter] = extract_word(s, ' ', &start);
        if (!str_[iter])
            ft_free(str_, iter);
        iter++;
    }
    str_[iter] = NULL;
    return (str_);
}

static size_t  length_words(char *str_, char ch)
{
    size_t  iter;
    size_t  length;

    if (!str_)
        return (0);
    length = iter = 0;
    while (str_[iter])
    {
        if (str_[iter] != ch && (iter == 0 || str_[iter - 1] == ch))
            length++;
        iter++;
    }
    return (length);
}

static char    *extract_word(const char *s, char ch, int *start)
{
    int iter;
    char *new;

    if (!s)
        return (NULL);
    while (s[*start] == ch)
        (*start)++;
    iter = 0;
    while (s[*start + iter] != ch)
        iter++;
    new = ft_substr(s, (unsigned int) *start, (size_t)iter);
    if (!new)
        return (NULL);
    *start += iter;
    return (new);
}

static void ft_free(char **str, int j)
{
    int i;

    i = 0;
    while (i <= j)
    {
        free(str[i]);
        i++;
    }
    free(str);
}