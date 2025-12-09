#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

// --- VERİ YAPILARI ---
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
	char	name;
}	t_stack;

typedef struct s_data
{
	t_stack	*a;
	t_stack	*b;
}	t_data;

// --- FONKSİYON PROTOTİPLERİ ---

// Main & Init
void	init_stacks(t_data *data, int argc, char **argv);

// Utils
void	ft_error(void);
void	ft_error_and_free(t_data *data);
void	ft_free_stack(t_stack *stack);
long	ft_atol(const char *str);

// List Utils
t_node	*ft_new_node(int value, t_data *data);
t_stack	*init_stack_struct(char name);
void	ft_add_to_stack(t_stack *stack, t_node *new_node);
t_node	*ft_last_node(t_stack *stack);
int		is_sorted(t_stack *stack);

// Operations - A
void	sa(t_stack *a);
void	ra(t_stack *a);
void	rra(t_stack *a);
void	pa(t_stack *a, t_stack *b);

// Operations - B
void	sb(t_stack *b);
void	rb(t_stack *b);
void	rrb(t_stack *b);
void	pb(t_stack *a, t_stack *b);

// Operations - Dual (Optimizasyon)
void	ss(t_data *data);
void	rr(t_data *data);
void	rrr(t_data *data);

// Algorithms
void	sort_three(t_stack *a);
void	sort_five(t_data *data);
void	radix_sort(t_stack *a, t_stack *b);

#endif
