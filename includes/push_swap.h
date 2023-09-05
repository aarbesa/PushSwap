/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aabdyli <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 17:57:43 by aabdyli           #+#    #+#             */
/*   Updated: 2023/09/05 17:57:45 by aabdyli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>

# define STACK_A 65
# define STACK_B 66
# define ROTATE 1
# define REVERSE_ROTATE 0
# define UNDEFINED_MAX_RANK -1

typedef struct s_pushswap
{
	int					nb;
	int					rank;
	struct s_pushswap	*next;
	struct s_pushswap	*previous;
}	t_pushswap;

void		ft_free_exit(t_pushswap **stack_a, t_pushswap **stack_b);
int			ft_atoi(t_pushswap **stack_a, char *str);
void		ft_doubles(t_pushswap **stack);

t_pushswap	*ft_lstnew(int content);
t_pushswap	*ft_lstlast(t_pushswap *lst);
void		ft_lstadd_back(t_pushswap **stack, t_pushswap *new);
int			ft_lstissorted(t_pushswap *lst);
int			ft_lstsize(t_pushswap *lst);

void		ft_swap(char c, t_pushswap **stack_a);
void		ft_push_to(char c, t_pushswap **stack_a, t_pushswap **stack_b);
void		ft_rotate(char c, t_pushswap **stack_a);
void		ft_rrotate(char c, t_pushswap **stack_a);

void		ft_push_swap(int argc, char **argv);
int			ft_getmaxrank(t_pushswap **stack_b);
int			ft_getmin(t_pushswap **stack);
void		ft_ranking(t_pushswap **stack);

int			ft_getdirection(t_pushswap **stack_b, int max_rank);

void		ft_algo_three_numbers(t_pushswap **stack_a);
void		ft_bubble_sort(t_pushswap **a, t_pushswap **b);
void		ft_algo(t_pushswap **stack_a, t_pushswap **stack_b);

#endif
