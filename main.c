#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	data;

	data.a = NULL;
	data.b = NULL;
	init_stacks(&data, argc, argv);
	if (!data.a)
		return (0);
	if (is_sorted(data.a))
	{
		ft_free_stack(data.a);
		ft_free_stack(data.b);
		return (0);
	}
	if (data.a->size == 2)
		sa(data.a);
	else if (data.a->size == 3)
		sort_three(data.a);
	else if (data.a->size == 4 || data.a->size == 5)
		sort_five(&data);
	else
		radix_sort(data.a, data.b);
	ft_free_stack(data.a);
	ft_free_stack(data.b);
	return (0);
}
