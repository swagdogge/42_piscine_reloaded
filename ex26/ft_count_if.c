/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 13:38:10 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/10 09:44:37 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	i;
	int	res;
	int	cond_i;

	i = 0;
	cond_i = 0;
	while (tab[i] != 0)
	{
		res = f(tab[i]);
		if (res == 1)
			cond_i++;
		i++;
	}
	return (cond_i);
}

// #include<stdio.h>
// #include<string.h>

// int	rats(char *c)
// {
// 	if ((strlen(c) % 2) == 0)
// 		return (1);
// 	return (0);
// }

// int	main(void)
// {
// 	char *arr[5] = {"rats", "make", "me", "crazy", "\0"};
// 	int res = ft_count_if(arr, rats);
// 	printf("%i", res);
// 	return (0);
// }