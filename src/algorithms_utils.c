/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:56:20 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:56:22 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	ft_get_new_min(t_pushswap **stack, int previous_min);
static void	ft_init_rank(int min, t_pushswap **stack, int rank);

int	ft_getdirection(t_pushswap **stack_b, int max_rank)
{
	t_pushswap	*lst;
	int			i;
	int			size;

	lst = *stack_b;
	i = 0;
	while (lst)
	{
		if (lst->rank == max_rank)
			break ;
		lst = lst->next;
		i++;
	}
	size = ft_lstsize(*stack_b);
	if (i > (size / 2))
		return (REVERSE_ROTATE);
	return (ROTATE);
}

int	ft_getmin(t_pushswap **stack)
{
	t_pushswap	*lst;
	int			min;

	lst = *stack;
	min = INT32_MAX;
	while (lst)
	{
		if (lst->nb < min)
			min = lst->nb;
		lst = lst->next;
	}
	return (min);
}

void	ft_ranking(t_pushswap **stack)
{
	int			min;
	int			previous_min;
	int			size;
	int			rank;

	min = ft_getmin(stack);
	ft_init_rank(min, stack, 0);
	rank = 1;
	size = ft_lstsize(*stack);
	while (rank < size)
	{
		previous_min = min;
		min = ft_get_new_min(stack, previous_min);
		ft_init_rank(min, stack, rank);
		rank++;
	}
}

static void	ft_init_rank(int min, t_pushswap **stack, int rank)
{
	t_pushswap	*lst;

	lst = *stack;
	while (lst)
	{
		if (lst->nb == min)
		{
			lst->rank = rank;
			break ;
		}
		lst = lst->next;
	}
}

static int	ft_get_new_min(t_pushswap **stack, int previous_min)
{
	t_pushswap	*lst;
	int			min;

	lst = *stack;
	min = INT32_MAX;
	while (lst)
	{
		if (lst->nb < min && lst->nb > previous_min)
			min = lst->nb;
		lst = lst->next;
	}
	return (min);
}
