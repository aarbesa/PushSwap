/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:57:22 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:57:24 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_push_swap(int argc, char **argv)
{
	t_pushswap	*stack_a;
	t_pushswap	*stack_b;
	int			i;
	int			nb2;

	i = 0;
	stack_a = NULL;
	stack_b = NULL;
	nb2 = 0;
	while (++i < argc)
	{
		nb2 = ft_atoi(&stack_a, argv[i]);
		ft_lstadd_back(&stack_a, ft_lstnew(nb2));
	}
	ft_ranking(&stack_a);
	ft_doubles(&stack_a);
	if (ft_lstissorted(stack_a) == 0)
		ft_free_exit(&stack_a, &stack_b);
	if (argc == 4)
		ft_algo_three_numbers(&stack_a);
	else if (ft_lstsize(stack_a) < 10)
		ft_bubble_sort(&stack_a, &stack_b);
	else
		ft_algo(&stack_a, &stack_b);
	ft_free_exit(&stack_a, &stack_b);
}
