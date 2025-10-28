/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_lstdelone_bonus.c                               :+:    :+:            */
/*                                                     +:+                    */
/*   By: ptsitova <ptsitova@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/10/28 17:51:22 by ptsitova      #+#    #+#                 */
/*   Updated: 2025/10/28 17:57:13 by ptsitova      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	t_list	*current;
	
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	current = *lst;
	while (current->next != NULL)
	{
		current = current->next;
	}
	current->next = new;
}

int	main(void)
{
	t_list	*list = ft_lstnew(ft_strdup("Hello"));
	t_list	*last_node = ft_lstnew(ft_strdup("Should be last"));

	list->next = ft_lstnew("Hello 2");
	list->next->next = ft_lstnew("ABV");
	
	ft_lstadd_back(&list, last_node);
	printf("Content of the last node: [%s]\n", (char *)last_node->content);
	return (0);
}

int	main(void)
{
	char	*src = ft_strdup("Hello");
	t_list	*n1;

	n1 = ft_lstnew(src);
	printf("result content: [%s]\n", n1->content);

	n1->next = ft_lstnew("Hello 2");
	n1->next->next = ft_lstnew("ABV");
	
	t_list *tmp;
	tmp = NULL;
	while(n1->next != NULL)
	{
		n1 = n1->next;
	}
	tmp.next = &n1;
	return (0);
}