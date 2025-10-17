/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 10:25:24 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/09 12:32:41 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int	counter;

	counter = 0;
	while (str[counter])
	{
		ft_putchar(str[counter]);
		counter++;
	}
}

/*
int	main(void)
{
	char *str = "The last that ever she saw him"
"Carried away by a moonlight shadow"
"He passed on worried and warning"
"Carried away by a moonlight shadow"

"Lost in a riddle that Saturday night"
"Far away on the other side"
"He was caught in the middle of a desperate fight"
"And she couldnt find how to push through"

"The trees that whisper in the evening"
"Carried away by a moonlight shadow"
"Sing a song of sorrow and grieving"
"Carried away by a moonlight shadow"

"All she saw was a silhouette of a gun"
"Far away on the other side"
"He was shot six times by a man on the run"
"And she couldnt find how to push through";
	ft_putstr(str);
}
*/