/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_management.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:56:37 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:56:39 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_free_exit(t_pushswap **stack_a, t_pushswap **stack_b)
{
	t_pushswap	*lst;
	t_pushswap	*temp;

	lst = *stack_a;
	while (lst)
	{
		temp = lst->next;
		free(lst);
		lst = temp;
	}
	if (!stack_b)
	{
		write(2, "Error\n", 6);
		exit(EXIT_FAILURE);
	}
	lst = *stack_b;
	while (lst)
	{
		temp = lst->next;
		free(lst);
		lst = temp;
	}
	exit(EXIT_SUCCESS);
}

int	ft_atoi(t_pushswap **stack_a, char *str)
{
	unsigned long long	result;
	int					sign;
	int					i;

	sign = 1;
	result = 0;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9' && result < 214748364800)
		result = result * 10 + (str[i++] - 48);
	if (i == 0 || (i == 1 && (str[0] == '-' || str[0] == '+')) || \
		(result >= 2147483648 && sign == 1) || str[i] != '\0' || \
		(result > 2147483648 && sign == -1))
	{
		write(2, str, i);
		write(2, ": Bad input: ", 14);
		ft_free_exit(stack_a, NULL);
	}
	return (result * sign);
}

void	ft_doubles(t_pushswap **stack)
{
	t_pushswap	*lst;
	t_pushswap	*temp;

	lst = *stack;
	while (lst)
	{
		temp = lst->next;
		while (temp)
		{
			if (lst->nb == temp->nb)
				ft_free_exit(stack, NULL);
			temp = temp->next;
		}
		lst = lst->next;
	}
}
