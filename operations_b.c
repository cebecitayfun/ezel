#include "push_swap.h"

void	sb(t_stack *b)
{
	t_node	*first;
	t_node	*second;

	if (!b || b->size < 2)
		return ;
	first = b->head;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	b->head = second;
	write(1, "sb\n", 3);
}

void	rb(t_stack *b)
{
	t_node	*first;
	t_node	*last;

	if (!b || b->size < 2)
		return ;
	first = b->head;
	last = ft_last_node(b);
	b->head = first->next;
	b->head->prev = NULL;
	first->next = NULL;
	first->prev = last;
	last->next = first;
	write(1, "rb\n", 3);
}

void	rrb(t_stack *b)
{
	t_node	*last;
	t_node	*before_last;

	if (!b || b->size < 2)
		return ;
	last = ft_last_node(b);
	before_last = last->prev;
	before_last->next = NULL;
	last->prev = NULL;
	last->next = b->head;
	b->head->prev = last;
	b->head = last;
	write(1, "rrb\n", 4);
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*temp;

	if (!a || a->size == 0)
		return ;
	temp = a->head;
	a->head = temp->next;
	if (a->head)
		a->head->prev = NULL;
	a->size--;
	temp->next = b->head;
	if (b->head)
		b->head->prev = temp;
	temp->prev = NULL;
	b->head = temp;
	b->size++;
	write(1, "pb\n", 3);
}
