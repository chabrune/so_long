/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chabrune <charlesbrunet51220@gmail.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/20 16:10:22 by chabrune          #+#    #+#             */
/*   Updated: 2023/01/20 18:55:00 by chabrune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	flood_fill(t_data data, t_map *map, char *path)
{
	int fd = open(path, O_RDONLY);
	t_map copy = {0};
	int result;

	(void)map;
	if (fd == -1)
		return (-1);
	copy.maps = map_read(fd, &copy, &data);
	close(fd);
	if (!copy.maps)
		return (-1);
	result = f_fill(copy.maps, data.P_position.x, data.P_position.y);
	for (int row = 0; copy.maps[row]; row++)
		free(copy.maps[row]);
	free(copy.maps);
	return (result == data.check_C + 1 ? 0 : -1);
}

int	f_fill(char **map, int x, int y)
{
	char cell = map[x][y];
	int count;

	if (cell == '1')
		return (0);
	count = (cell == 'C' || cell == 'E');
	map[x][y] = '1';
	count += f_fill(map, x - 1, y);
	count += f_fill(map, x + 1, y);
	count += f_fill(map, x, y - 1);
	count += f_fill(map, x, y + 1);
	return (count);
}
