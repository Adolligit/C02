/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelson <adelson@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 18:05:50 by adelson           #+#    #+#             */
/*   Updated: 2026/03/16 20:42:56 by adelson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;

	char	upper[i];

	i = 0;
	while (str[i])
	{
		printf("%p	|	%c	|	%c \n", &str[i], str[i], str[i] - 32);
		i++;
	}

	return (upper);
}

int	main(void)
{
	// printf("%s\n", ft_strupcase("adelson"));
	// printf("%d\n", ft_strupcase(" Adelson"));

	printf("%s\n", ft_strupcase("adelson"));
	// printf("%c\n", 'a' - 32);

	return (0);
}
