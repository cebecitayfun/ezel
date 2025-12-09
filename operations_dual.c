#include "push_swap.h"

void	ss(t_data *data)
{
	if (!data)
		return ;
	sa(data->a);
	sb(data->b);
}

void	rr(t_data *data)
{
	if (!data)
		return ;
	ra(data->a);
	rb(data->b);
}

void	rrr(t_data *data)
{
	if (!data)
		return ;
	rra(data->a);
	rrb(data->b);
}
