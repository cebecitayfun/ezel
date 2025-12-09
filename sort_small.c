#include "push_swap.h"

void	sort_three(t_stack *a)
{
	if (is_sorted(a))
		return ;
	if (a->head->index > a->head->next->index
		&& a->head->index > a->head->next->next->index)
		ra(a);
	else if (a->head->next->index > a->head->index
		&& a->head->next->index > a->head->next->next->index)
		rra(a);
	if (a->head->index > a->head->next->index)
		sa(a);
}

static int	find_index_pos(t_stack *a, int target)
{
	t_node	*cur;
	int		pos;

	cur = a->head;
	pos = 0;
	while (cur)
	{
		if (cur->index == target)
			return (pos);
		pos++;
		cur = cur->next;
	}
	return (-1);
}

static void	push_min_to_b(t_data *data, int target_index)
{
	int	pos;
	int	size;

	pos = find_index_pos(data->a, target_index);
	size = data->a->size;
	if (pos == -1)
		return ;
	if (pos <= size / 2)
		while (pos-- > 0)
			ra(data->a);
	else
	{
		while (pos < size)
		{
			rra(data->a);
			pos++;
		}
	}
	pb(data->a, data->b);
}

void	sort_five(t_data *data)
{
	if (data->a->size == 2)
	{
		if (data->a->head->index > data->a->head->next->index)
			sa(data->a);
		return ;
	}
	push_min_to_b(data, 0);
	if (data->a->size == 4)
		push_min_to_b(data, 1);
	sort_three(data->a);
	pa(data->a, data->b);
	if (data->b->size > 0)
		pa(data->a, data->b);
}
