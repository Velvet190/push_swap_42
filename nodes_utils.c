/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   nodes_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rpaganon <rpaganon@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:47:26 by vlaval-a          #+#    #+#             */
/*   Updated: 2026/12/21 18:07:31 by rpaganon         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "flags.h"
#include <stdlib.h>

t_node	*new_node(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}

void	ft_lstadd_back(t_node **lst, int value)
{
	t_node	*tmp;
	t_node	*new;

	if (!lst)
		return ;
	new = new_node(value);
	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}

t_node	*av_to_nodes(char **str)
{
	int		i;
	t_node	*stack;

	i = 0;
	stack = new_node(ft_atoi(str[i]));
	if (!stack)
		return (NULL);
	i++;
	while (str[i])
	{
		if (is_number(str[i]))
			ft_lstadd_back(&stack, ft_atoi(str[i]));
		i++;
	}
	assign_index(stack);
	return (stack);
}

size_t	ft_lstsize(t_node *lst)
{
	t_node	*cnt;
	size_t	i;

	i = 0;
	cnt = lst;
	while (cnt != NULL)
	{
		cnt = cnt->next;
		i++;
	}
	return (i);
}

void	print_result(t_node *stack)
{
	t_node	*temp;

#include <stdio.h>
	temp = stack;
	while (temp)
	{
		printf("%d\n", temp->value);
		temp = temp->next;
	}
}

// #include "push_swap.h"
// #include <stdio.h>
// #include <stdlib.h>

// void	print_list(t_node *lst)
// {
// 	while (lst)
// 	{
// 		printf("%d -> ", lst->value);
// 		lst = lst->next;
// 	}
// 	printf("NULL\n");
// }

// void	free_list(t_node *lst)
// {
// 	t_node	*tmp;

// 	while (lst)
// 	{
// 		tmp = lst->next;
// 		free(lst);
// 		lst = tmp;
// 	}
// }

// int	main(void)
// {
// 	t_node	*lst;

// 	lst = NULL;

// 	printf("--- Test liste vide ---\n");
// 	print_list(lst);

// 	printf("\n--- Ajout de 42 ---\n");
// 	ft_lstadd_back(&lst, 42);
// 	print_list(lst);

// 	printf("\n--- Ajout de 21 ---\n");
// 	ft_lstadd_back(&lst, 21);
// 	print_list(lst);

// 	printf("\n--- Ajout de 84 ---\n");
// 	ft_lstadd_back(&lst, 84);
// 	print_list(lst);

// 	printf("\n--- Ajout de -5 ---\n");
// 	ft_lstadd_back(&lst, -5);
// 	print_list(lst);

// 	free_list(lst);
// 	return (0);
// }
