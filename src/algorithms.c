/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:56:09 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:56:13 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	ft_algo_part_2(t_pushswap **stack_a, t_pushswap **stack_b);

void	ft_algo(t_pushswap **stack_a, t_pushswap **stack_b)
{
	int			size;
	int			margin;
	int			tenth_of_size;
	t_pushswap	*lst;

	lst = *stack_a;
	size = ft_lstsize(*stack_a);
	ft_ranking(stack_a);
	tenth_of_size = size * 0.1;
	margin = tenth_of_size;
	while (lst)
	{
		if (lst->rank <= margin)
		{
			ft_push_to(STACK_B, stack_a, stack_b);
			margin++;
			lst = *stack_b;
			if (lst->rank < margin - tenth_of_size)
				ft_rotate(STACK_B, stack_b);
		}
		else
			ft_rotate(STACK_A, stack_a);
		lst = *stack_a;
	}
	ft_algo_part_2(stack_a, stack_b);
}

static void	ft_algo_part_2(t_pushswap **stack_a, t_pushswap **stack_b)
{
	t_pushswap	*lst;
	int			max_rank;
	int			direction;

	lst = *stack_b;
	while (lst)
	{
		max_rank = ft_getmaxrank(stack_b);
		direction = ft_getdirection(stack_b, max_rank);
		while (lst->rank != max_rank)
		{
			if (lst->rank == max_rank - 1)
				ft_push_to(STACK_A, stack_b, stack_a);
			else if (direction == ROTATE)
				ft_rotate(STACK_B, stack_b);
			else
				ft_rrotate(STACK_B, stack_b);
			lst = *stack_b;
		}
		ft_push_to(STACK_A, stack_b, stack_a);
		lst = *stack_a;
		if (lst->next && lst->next->rank < lst->rank)
			ft_swap(STACK_A, stack_a);
		lst = *stack_b;
	}
}

void	ft_bubble_sort(t_pushswap **a, t_pushswap **b)
{
	int			min;
	t_pushswap	*lst;

	lst = *a;
	min = 0;
	while (ft_lstissorted(lst) == 1)
	{
		if (lst->rank == min)
		{
			ft_push_to(STACK_B, a, b);
			min = min + 1;
		}
		else if (ft_getdirection(a, min) == 1)
			ft_rotate(STACK_A, a);
		else
			ft_rrotate(STACK_A, a);
		lst = *a;
	}
	lst = *b;
	while (lst)
	{
		ft_push_to(STACK_A, b, a);
		lst = *b;
	}
}

void	ft_algo_three_numbers(t_pushswap **stack_a)
{
	t_pushswap	*lst;

	lst = *stack_a;
	if (lst->rank == 0 && lst->next->rank == 2)
	{
		ft_rrotate(STACK_A, stack_a);
		ft_swap(STACK_A, stack_a);
	}
	else if (lst->rank == 1 && lst->next->rank == 0)
		ft_swap(STACK_A, stack_a);
	else if (lst->rank == 1 && lst->next->rank == 2)
		ft_rrotate(STACK_A, stack_a);
	else if (lst->rank == 2 && lst->next->rank == 0)
		ft_rotate(STACK_A, stack_a);
	else if (lst->rank == 2 && lst->next->rank == 1)
	{
		ft_rotate(STACK_A, stack_a);
		ft_swap(STACK_A, stack_a);
	}
}
