#include "push_swap.h"

void	sa(t_stack *a)
{
	t_node	*first;
	t_node	*second;

	if (!a || a->size < 2)
		return ;
	first = a->head;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	a->head = second;
	write(1, "sa\n", 3);
}

void	ra(t_stack *a)
{
	t_node	*first;
	t_node	*last;

	if (!a || a->size < 2)
		return ;
	first = a->head;
	last = ft_last_node(a);
	a->head = first->next;
	a->head->prev = NULL;
	first->next = NULL;
	first->prev = last;
	last->next = first;
	write(1, "ra\n", 3);
}

void	rra(t_stack *a)
{
	t_node	*last;
	t_node	*before_last;

	if (!a || a->size < 2)
		return ;
	last = ft_last_node(a);
	before_last = last->prev;
	before_last->next = NULL;
	last->prev = NULL;
	last->next = a->head;
	a->head->prev = last;
	a->head = last;
	write(1, "rra\n", 4);
}

void	pa(t_stack *a, t_stack *b)
{
	t_node	*temp;

	if (!b || b->size == 0)
		return ;
	temp = b->head;
	b->head = temp->next;
	if (b->head)
		b->head->prev = NULL;
	b->size--;
	temp->next = a->head;
	if (a->head)
		a->head->prev = temp;
	temp->prev = NULL;
	a->head = temp;
	a->size++;
	write(1, "pa\n", 3);
}
