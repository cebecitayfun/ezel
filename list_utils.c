#include "push_swap.h"

t_node	*ft_new_node(int value, t_data *data)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		ft_error_and_free(data);
	new_node->value = value;
	new_node->index = -1;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

t_stack	*init_stack_struct(char name)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		ft_error();
	stack->head = NULL;
	stack->size = 0;
	stack->name = name;
	return (stack);
}

t_node	*ft_last_node(t_stack *stack)
{
	t_node	*cur;

	if (!stack || !stack->head)
		return (NULL);
	cur = stack->head;
	while (cur->next)
		cur = cur->next;
	return (cur);
}

/*
	stack.top = head
	argv[1] en üstte olacak şekilde SONUNA ekliyoruz
*/
void	ft_add_to_stack(t_stack *stack, t_node *new_node)
{
	t_node	*last;

	if (!stack || !new_node)
		return ;
	if (!stack->head)
	{
		stack->head = new_node;
		stack->size = 1;
		return ;
	}
	last = ft_last_node(stack);
	last->next = new_node;
	new_node->prev = last;
	stack->size++;
}

int	is_sorted(t_stack *stack)
{
	t_node	*cur;

	if (!stack || stack->size < 2)
		return (1);
	cur = stack->head;
	while (cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}
