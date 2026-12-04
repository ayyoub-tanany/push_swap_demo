#ifndef CHECKER_H
# define CHECKER_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_sstack
{
	int				n;
	struct s_sstack	*next;
}		t_sstack;

typedef struct s_sparse
{
	int disorder;
	int	size;
}	t_sparse;

void		pa(t_sstack **a, t_sstack **b);
void		pb(t_sstack **a, t_sstack **b);
void		sa(t_sstack **a);
void		sb(t_sstack **b);
void		ss(t_sstack **a, t_sstack **b);
void		ra(t_sstack **a);
void		rb(t_sstack **b);
void		rr(t_sstack **a, t_sstack **b);
void		rrr(t_sstack **a, t_sstack **b);
void		rra(t_sstack **a);
void		rrb(t_sstack **b);
/*===============================*/
t_sstack	*new(int n);
void		add_back(t_sstack **head, t_sstack *node);
void		lst_clear(t_sstack **head);
int			lst_size(t_sstack *head);
t_sstack	*lst_last(t_sstack *head);
/*===============================*/
char		**ft_split(char const *s, char c);
int			ft_atoi(const char *str, int *n);
int			ft_strcmp(const char *s1, const char *s2);
int			free_split(char **split);
void		disorder(t_sstack *a, t_sparse *parse);
int			parsing(char **av, int ac, int **arr, t_sparse *parse);
int			fill_stack(t_sstack **a, int *numbers, t_sparse *parse);
/*===============================================================*/
/*================================*/
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5
# endif

int		cherch_new_line(char *stash);
char	*get_next_line(int fd);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_substr(char const *s, unsigned int start, size_t len);
size_t	ft_strlen(const char *str);
char	*ft_strdup(const char *s);
#endif