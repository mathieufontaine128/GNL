/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfontain <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:07:37 by mfontain          #+#    #+#             */
/*   Updated: 2025/12/28 13:11:59 by mfontain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>

int	main(void)
{
	int	fd = 0;
	char	*string = NULL;

	fd = open("text3.txt", O_RDONLY);
	if (fd < 0)
	{
		printf("mauvais filde\n");
		return (1);
	}
	string = get_next_line(fd);
	while (string != NULL)
	{
		printf("%s", string);
		string = get_next_line(fd);
	}
	/*rd = 1;
	while (rd > 0)
	{
		//printf("%s",get_next_line(fd));
		rd = read(fd, buf, BUFFER_SIZE);
		printf("%s", buf);
	}*/
	close(fd);
	free(string);
	return (0);
}
