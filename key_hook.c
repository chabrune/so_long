/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_hook.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chabrune <charlesbrunet51220@gmail.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/19 17:07:45 by chabrune          #+#    #+#             */
/*   Updated: 2023/01/20 18:57:22 by chabrune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	hook(mlx_key_data_t keydata, void *param)
{
	t_data	*data;

	data = param;
	(void)keydata;
	if (mlx_is_key_down(data->mlx, MLX_KEY_ESCAPE))
		mlx_close_window(data->mlx);
	else if (mlx_is_key_down(data->mlx, MLX_KEY_W))
		ft_key_w(data);
	else if (mlx_is_key_down(data->mlx, MLX_KEY_S))
		ft_key_s(data);
	else if (mlx_is_key_down(data->mlx, MLX_KEY_A))
		ft_key_a(data);
	else if (mlx_is_key_down(data->mlx, MLX_KEY_D))
		ft_key_d(data);
}

static void	move_player(t_data *data, int dx, int dy)
{
	mlx_instance_t *player = &data->perso->instances[0];
	int x = player->x / 64 + dx;
	int y = player->y / 64 + dy;
	char *cell = &data->map.maps[y][x];

	if (*cell == '1')
		return ;
	player->x = x * 64;
	player->y = y * 64;
	ft_printf("Vous avez fait %d pas\n", ++data->foot_count);
	if (*cell == 'C')
	{
		*cell = '0';
		data->check_C--;
		for (size_t i = 0; i < data->col->count; i++)
			if (data->col->instances[i].x == player->x && data->col->instances[i].y == player->y)
				data->col->instances[i].enabled = false;
	}
	else if (*cell == 'E' && data->check_C == 0)
		mlx_close_window(data->mlx);
}

void	ft_key_w(t_data *data) { move_player(data, 0, -1); }
void	ft_key_s(t_data *data) { move_player(data, 0, 1); }
void	ft_key_a(t_data *data) { move_player(data, -1, 0); }
void	ft_key_d(t_data *data) { move_player(data, 1, 0); }
