/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raphael <raphael@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:23:26 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/25 21:49:46 by raphael          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

typedef struct s_node
{
	int				value;
	size_t			index;
	char			*index_binary;
	size_t			binary_size;
	struct s_node	*next;
}					t_node;

void				swap(t_node **stack);
void				rotate(t_node **stack);
void				reverse_rotate(t_node **stack);
void				push(t_node **stack_start, t_node **stack_goal);
int					ft_putstr(char *str, int fd);
int					ft_atoi(const char *nptr);
void				sa(t_node **stack_a);
void				ra(t_node **stack_a);
void				rra(t_node **stack_a);
void				sb(t_node **stack_a);
void				rb(t_node **stack_a);
void				rrb(t_node **stack_a);
void				ss(t_node **stack_a, t_node **stack_b);
void				rr(t_node **stack_a, t_node **stack_b);
void				rrr(t_node **stack_a, t_node **stack_b);
void				pb(t_node **stack_a, t_node **stack_b);
void				pa(t_node **stack_a, t_node **stack_b);
void				assign_index(t_node *stack);
t_node				*new_node(int value);
void				ft_lstadd_back(t_node **lst, int value);
t_node				*av_to_nodes(char **str);
int					simple(t_node **stack_a);
int					complex(t_node **stack_a);
size_t				ft_lstsize(t_node *lst);
int					ft_sqrt(int nb);
char				*ft_itoa_base(int n, int base);
size_t				ft_strlen(const char *s);
int					medium(t_node **stack_a);
void				print_result(t_node *stack);
int					choose_algo(t_node *a);

#endif