#include "push_swap.h"

static int	get_max_bits(t_stack *stack)
{
	int		max;
	int		max_bits;
	t_node	*cur;

	max = 0;
	cur = stack->head;
	while (cur)
	{
		if (cur->index > max)
			max = cur->index;
		cur = cur->next;
	}
	max_bits = 0;
	while ((max >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	t_node	*head_a;
	int		i;
	int		j;
	int		size;
	int		max_bits;

	i = 0;
	max_bits = get_max_bits(a);
	while (i < max_bits)
	{
		size = a->size;
		j = 0;
		while (j < size)
		{
			head_a = a->head;
			if (((head_a->index >> i) & 1) == 1)
				ra(a);
			else
				pb(a, b);
			j++;
		}
		while (b->size > 0)
			pa(a, b);
		i++;
	}
}
