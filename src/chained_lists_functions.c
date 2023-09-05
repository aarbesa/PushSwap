/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chained_lists_functions.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:56:30 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:56:32 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_pushswap	*ft_lstnew(int content)
{
	t_pushswap	*list;

	list = malloc(sizeof(t_pushswap));
	if (list == NULL)
		return (NULL);
	list->nb = content;
	list->next = NULL;
	list->previous = NULL;
	list->rank = UNDEFINED_MAX_RANK;
	return (list);
}

t_pushswap	*ft_lstlast(t_pushswap *lst)
{
	t_pushswap	*previous;

	previous = NULL;
	if (lst == NULL)
		return (lst);
	while (lst)
	{
		previous = lst;
		lst = lst->next;
	}
	return (previous);
}

void	ft_lstadd_back(t_pushswap **stack, t_pushswap *new)
{
	t_pushswap	*last;

	if (!new)
	{
		write(2, "Malloc error in ft_lstnew\n", 26);
		ft_free_exit(stack, NULL);
	}
	last = ft_lstlast(*stack);
	if (!last)
		*stack = new;
	else
	{
		last->next = new;
		new->previous = last;
	}
}

int	ft_lstsize(t_pushswap *lst)
{
	int	size;

	size = 0;
	while (lst)
	{
		size++;
		lst = lst->next;
	}
	return (size);
}

int	ft_lstissorted(t_pushswap *lst)
{
	while (lst->next)
	{
		if (lst->nb > lst->next->nb)
			return (1);
		lst = lst->next;
	}
	return (0);
}
