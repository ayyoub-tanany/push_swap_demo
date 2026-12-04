#include "checker.h"

int	cherch_new_line(char *stash)
{
	int	lenght;

	lenght = 0;
	while (stash[lenght])
	{
		if (stash[lenght] == '\n')
			return (lenght);
		lenght++;
	}
	return (-1);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(const char *s)
{
	char	*copy;
	size_t	i;

	copy = malloc(ft_strlen(s) + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (s[i])
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*new;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	j = 0;
	new = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!new)
		return (NULL);
	while (s1[i])
		new[j++] = s1[i++];
	i = 0;
	while (s2[i])
		new[j++] = s2[i++];
	new[j] = '\0';
	return (new);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	lengh;
	char	*c;

	i = 0;
	if (!s)
		return (NULL);
	if (len == 0 || start >= ft_strlen(s))
	{
		c = malloc(1);
		if (!c)
			return (NULL);
		c[0] = '\0';
		return (c);
	}
	lengh = ft_strlen(s) - start;
	if (len < lengh)
		lengh = len;
	c = malloc(lengh + 1);
	if (!c)
		return (NULL);
	while (s[start] && i < lengh)
		c[i++] = s[start++];
	c[i] = '\0';
	return (c);
}