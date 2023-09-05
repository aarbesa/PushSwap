/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:56:46 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:56:48 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_swap(char c, t_pushswap **stack_a)
{
	t_pushswap	*first;
	t_pushswap	*second;
	t_pushswap	*third;

	first = *stack_a;
	if (first && first->next)
	{
		third = first->next->next;
		second = first->next;
		first->next = third;
		second->next = first;
		*stack_a = second;
		if (c == STACK_A)
			write(STDOUT_FILENO, "sa\n", 3);
		if (c == STACK_B)
			write(STDOUT_FILENO, "sb\n", 3);
	}
}

void	ft_push_to(char c, t_pushswap **stack_a, t_pushswap **stack_b)
{
	t_pushswap	*first_a;
	t_pushswap	*second_a;
	t_pushswap	*first_b;

	first_a = *stack_a;
	first_b = *stack_b;
	if (first_a)
	{
		second_a = first_a->next;
		first_a->next = first_b;
		if (first_b)
			first_b->previous = first_a;
		if (second_a)
			second_a->previous = NULL;
		*stack_a = second_a;
		*stack_b = first_a;
		if (c == STACK_A)
			write(STDOUT_FILENO, "pa\n", 3);
		if (c == STACK_B)
			write(STDOUT_FILENO, "pb\n", 3);
	}
}

void	ft_rotate(char c, t_pushswap **stack_a)
{
	t_pushswap	*first;
	t_pushswap	*second;
	t_pushswap	*last;

	first = *stack_a;
	last = ft_lstlast(first);
	if (first && first->next)
	{
		second = first->next;
		first->previous = last;
		last->next = first;
		second->previous = NULL;
		first->next = NULL;
		*stack_a = second;
		if (c == STACK_A)
			write(STDOUT_FILENO, "ra\n", 3);
		if (c == STACK_B)
			write(STDOUT_FILENO, "rb\n", 3);
	}
}

void	ft_rrotate(char c, t_pushswap **stack_a)
{
	t_pushswap	*first;
	t_pushswap	*before_last;
	t_pushswap	*last;

	first = *stack_a;
	last = ft_lstlast(first);
	if (first && first->next)
	{
		before_last = last->previous;
		before_last->next = NULL;
		last->next = first;
		last->previous = NULL;
		first->previous = last;
		*stack_a = last;
		if (c == STACK_A)
			write(STDOUT_FILENO, "rra\n", 4);
		if (c == STACK_B)
			write(STDOUT_FILENO, "rrb\n", 4);
	}
}

int	ft_getmaxrank(t_pushswap **stack_b)
{
	t_pushswap	*lst;
	int			max_rank;

	lst = *stack_b;
	max_rank = UNDEFINED_MAX_RANK;
	while (lst)
	{
		if (lst->rank > max_rank)
			max_rank = lst->rank;
		lst = lst->next;
	}
	return (max_rank);
}
