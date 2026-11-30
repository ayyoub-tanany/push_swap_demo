# include "push_swap.h"

t_stack	*new(int n)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node -> n = n;
	node -> next = NULL;
	return (node);
}


void	add_back(t_stack **head, t_stack *node)
{
	t_stack *tmp;

	if (!head || !node)
		return ;
	if (!*head)
	{
		node ->next = *head;
		*head = node;
	}
	else
	{
		tmp = *head;
		while (tmp -> next)
		{
			tmp = tmp -> next;
		}
		tmp -> next = node;
	}

}

void	lst_clear(t_stack **head)
{
	t_stack	*tmp;

	if (!head)
		return ;
	while(*head)
	{
	 	tmp = *head;
		*head = (*head) -> next;
		free(tmp);
	}
}

int	lst_size(t_stack *head)
{
	int	count;
	
	count = 0;
	while (head)
	{
		count++;
		head = head->next;
	}
	return (count);
}

t_stack	*lst_last(t_stack *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}
