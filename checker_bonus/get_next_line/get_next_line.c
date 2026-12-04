#include "checker.h"

char	*extract_line(char **stash, int n)
{
	char	*line;
	char	*tmp;

	line = ft_substr(*stash, 0, n + 1);
	tmp = ft_substr(*stash, n + 1, ft_strlen(*stash));
	if (!line || !tmp)
	{
		free(line);
		free(tmp);
		free(*stash);
		*stash = NULL;
		return (NULL);
	}
	free (*stash);
	*stash = tmp;
	return (line);
}

void	fill_stash(char **stash, char *buffer)
{
	char	*tmp;

	tmp = ft_strjoin(*stash, buffer);
	free(*stash);
	*stash = tmp;
}

char	*last_line(char **stash)
{
	char	*tmp;

	if (!*stash || **stash == '\0')
	{
		free(*stash);
		*stash = NULL;
		return (NULL);
	}
	tmp = *stash;
	*stash = NULL;
	return (tmp);
}

char	*read_line(int fd, char **stash, char *buffer)
{
	int		n;
	ssize_t	ret;

	while (1)
	{
		if (!*stash)
			return (NULL);
		n = cherch_new_line(*stash);
		if (n == -1)
		{
			ret = read(fd, buffer, BUFFER_SIZE);
			if (ret < 0)
			{
				free(*stash);
				*stash = NULL;
				return (NULL);
			}
			if (ret == 0)
				return (last_line(stash));
			buffer[ret] = '\0';
			fill_stash(stash, buffer);
		}
		else if (n != -1)
			return (extract_line(stash, n));
	}
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;
	char		*buffer;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	if (!stash)
	{
		stash = ft_strdup("");
		if (!stash)
		{
			free(buffer);
			return (NULL);
		}
	}
	line = read_line(fd, &stash, buffer);
	free (buffer);
	return (line);
}