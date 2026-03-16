/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelson <adelson@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 16:27:33 by adelson           #+#    #+#             */
/*   Updated: 2026/03/16 18:00:07 by adelson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		dest[i] = src[i];
		i++;
	}
	return (dest);
}

// #include <stdio.h>
// int	main (void)
// {
// 	char src[] = "Hello, World!";
// 	char dest[23] = "Uma frase muito grande.";

// 	ft_strncpy(dest, src, 6);

// 	printf("Source: %s\n", src);
// 	printf("Destination: %s\n", dest);

// 	return (0);
// }
