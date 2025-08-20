/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rkhokhan <rkhokhan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 18:42:33 by rkhokhan          #+#    #+#             */
/*   Updated: 2025/08/18 20:07:08 by rkhokhan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	len;
	int	*arr;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	len = max - min;
	arr = (int *)(malloc(sizeof(int) * len));
	*range = arr;
	if (range == NULL)
		return (-1);
	while (max > min)
	{
		*arr++ = min++;
	}
	return (len);
}

// int	main(void)
// {
// 	int	maximum;
// 	int	minimum;
// 	int	*arr;
// 	int	a;

// 	maximum = 10;
// 	minimum = 0;
// 	a = ft_ultimate_range(&arr, minimum, maximum);
// 	for (int i = 0; i < maximum - minimum; i++)
// 	{
// 		printf("%d\n", arr[i]);
// 	}
// 	return (0);
// }
