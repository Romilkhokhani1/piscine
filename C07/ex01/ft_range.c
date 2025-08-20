/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rkhokhan <rkhokhan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 18:42:33 by rkhokhan          #+#    #+#             */
/*   Updated: 2025/08/17 19:08:50 by rkhokhan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*array;

	i = 0;
	array = (int *)(malloc(sizeof(int) * (max - min)));
	if (array == NULL)
		return (NULL);
	if (min >= max)
	{
		return (NULL);
	}
	while (min < max)
	{
		array[i] = min;
		min++;
		i++;
	}
	return (array);
}

// int main() {
//     int maximum = 10;
//     int minimum = 2;

//     int *arr = ft_range(minimum, maximum);
//     for(int i = 0; i < maximum - minimum  ; i++)
//     {
//         printf("%d\n",arr[i]);
//     }

//     return (0);
// }