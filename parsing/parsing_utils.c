#include "push_swap.h"

static int	n_word(char const *s, char c)
{
	int	i;
	int	d;

	i = 0;
	d = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			d++;
		i++;
	}
	return (d);
}

static int	cont_len(const char *s, int i, char c)
{
	int	len;

	len = 0;
	while (s[i] && s[i] != c)
	{
		len++;
		i++;
	}
	return (len);
}

static int	allocation(char **str, char const *s, char c)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			len = cont_len(s, i, c);
			str[j] = malloc(len + 1);
			if (!str[j])
				return (j);
			j++;
			i = i + len;
		}
	}
	str[j] = NULL;
	return (-1);
}

static void	copy(char **str, char const *s, char c)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	k = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			while (s[i] && s[i] != c)
			{
				str[j][k++] = s[i++];
			}
			str[j][k] = '\0';
			j++;
			k = 0;
		}
	}
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		n;

	if (!s)
		return (NULL);
	str = malloc((n_word(s, c) + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	n = allocation(str, s, c);
	if (n != -1)
	{
		while (n > 0)
		{
			n--;
			free(str[n]);
		}
		free(str);
		return (NULL);
	}
	copy(str, s, c);
	return (str);
}