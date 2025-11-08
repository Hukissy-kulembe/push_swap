#ifndef LIBFT_H
# define LIBFT_H
# include <stdlib.h>
# include <stddef.h>

typedef struct s_list
{
    void    *content;
    struct s_list   *next;
}   t_list;

char    **ft_split(char *s);
char    *ft_substr(const char *s, unsigned int start, size_t len);

int ft_lstsize(t_list *lst);

t_list *ft_lstnew(void *content);
t_list *ft_lstlast(t_list *lst);
t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

void ft_lstadd_back(t_list **lst, t_list *new_);
void ft_lstiter(t_list *lst, void (*f)(void *));
void ft_lstadd_front(t_list **lst, t_list *new_);
void ft_lstclear(t_list **lst, void (*del)(void *));
void ft_lstdelone(t_list *lst, void (*del)(void *));

#endif