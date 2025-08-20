/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rkhokhan <rkhokhan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 20:10:12 by rkhokhan          #+#    #+#             */
/*   Updated: 2025/08/20 19:35:58 by rkhokhan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		total_len;
	char	*arr;
	int		i;

	total_len = 0;
	i = 0;
	while (size > i)
	{
		total_len = total_len + ft_strlen(strs[i]) + ft_strlen(sep);
		i++;
	}
	arr = (char *)(malloc(sizeof(char) * total_len));
	if (arr == NULL)
		return (0);
	arr[0] = '\0';
	i = 0;
	while (i < size)
	{
		ft_strcat(arr, strs[i]);
		if (i < size - 1)
			ft_strcat(arr, sep);
		i++;
	}
	return (arr);
}

int	main(void)
{
	char *str;
	char *argv[5] = {"Hello", "?rk", "42", "Khokhani", "ok"};
	str = ft_strjoin(5, argv, "---");
	printf("%s\n", str);
	return (0);
}