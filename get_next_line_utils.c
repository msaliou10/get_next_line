/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mambah <mambah@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:23:14 by mambah            #+#    #+#             */
/*   Updated: 2026/12/08 10:09:32 by mambah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *str, int c)
{
	int	i;

	if (!str)
		return (NULL);
	i = 0;
	while (str[i])
	{
		if (str[i] == (char)c)
			return ((char *)&str[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&str[i]);
	return (NULL);
}

char	*ft_strjoin(char *str, char *buf)
{
	int		i;
	int		j;
	char	*joined;

	if (!str)
	{
		str = malloc(1);
		if (!str)
			return (NULL);
		str[0] = '\0';
	}
	if (!buf)
		return (free(str), NULL);
	joined = malloc(ft_strlen(str) + ft_strlen(buf) + 1);
	if (!joined)
		return (free(str), NULL);
	i = -1;
	while (str[++i])
		joined[i] = str[i];
	j = 0;
	while (buf[j])
		joined[i++] = buf[j++];
	joined[i] = '\0';
	return (free(str), joined);
}

char	*ft_substr(const char *str, unsigned int start, size_t len)
{
	char *sub;
	size_t s_len;
	size_t i;

	if (!str)
		return (NULL);
	s_len = ft_strlen(str);
	if (start >= s_len)
		len = 0;
	else if (len > (s_len - start))
		len = (s_len - start);
	sub = malloc(len + 1);
    if(!sub)
        return (NULL);
    i = 0;
    while (i < len && str[start + i])
    {
        sub[i] = str[start + i];
        i++;
    }
    sub[i] = '\0';
    return (sub);
}
