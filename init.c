#include "push_swap.h"

static int	is_valid_input(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static void	check_duplicates(t_stack *a, int value, t_data *data)
{
	t_node	*cur;

	cur = a->head;
	while (cur)
	{
		if (cur->value == value)
			ft_error_and_free(data);
		cur = cur->next;
	}
}

static void	sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

static void	assign_indexes(t_stack *a, t_data *data)
{
	int		*arr;
	int		i;
	t_node	*cur;

	arr = malloc(sizeof(int) * a->size);
	if (!arr)
		ft_error_and_free(data);
	cur = a->head;
	i = 0;
	while (cur)
	{
		arr[i++] = cur->value;
		cur = cur->next;
	}
	sort_int_tab(arr, a->size);
	cur = a->head;
	while (cur)
	{
		i = 0;
		while (i < a->size)
		{
			if (arr[i] == cur->value)
			{
				cur->index = i;
				break ;
			}
			i++;
		}
		cur = cur->next;
	}
	free(arr);
}

void	init_stacks(t_data *data, int argc, char **argv)
{
	long	num;
	int		i;

	data->a = init_stack_struct('a');
	data->b = init_stack_struct('b');
	if (argc <= 1)
		return ;
	i = 1;
	while (i < argc)
	{
		if (!is_valid_input(argv[i]))
			ft_error_and_free(data);
		num = ft_atol(argv[i]);
		if (num < INT_MIN || num > INT_MAX)
			ft_error_and_free(data);
		check_duplicates(data->a, (int)num, data);
		ft_add_to_stack(data->a, ft_new_node((int)num, data));
		i++;
	}
	assign_indexes(data->a, data);
}
