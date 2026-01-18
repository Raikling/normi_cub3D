/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   texture_map.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:41:29 by aben-hzz          #+#    #+#             */
/*   Updated: 2026/01/18 17:30:42 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/cub3d.h"

int	get_texture_color(t_texture *tex, char *addr, int x, int y)
{
	char	*pixel;

	if (x < 0 || x >= tex->width || y < 0 || y >= tex->height)
		return (0);
	pixel = addr + (y * tex->line_len + x * (tex->bpp / 8));
	return (*(int *)pixel);
}

char	*get_texture_addr(t_game *game, t_ray *ray)
{
	if (ray->side == 0)
	{
		if (ray->map_x > game->player.x)
			return (game->texture.w_addr);
		return (game->texture.e_addr);
	}
	if (ray->map_y > game->player.y)
		return (game->texture.n_addr);
	return (game->texture.s_addr);
}

int	calc_tex_x(t_game *game, t_ray *ray)
{
	int	tex_x;

	tex_x = (int)(ray->wall_x * (double)game->texture.width);
	if ((ray->side == 0 && ray->map_x > game->player.x)
		|| (ray->side == 1 && ray->map_y < game->player.y))
		tex_x = game->texture.width - tex_x - 1;
	return (tex_x);
}
