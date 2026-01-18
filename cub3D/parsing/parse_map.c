/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:40:36 by aben-hzz          #+#    #+#             */
/*   Updated: 2026/01/18 15:42:32 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

int	parse_map_block(char **lines, t_data *data)
{
	int	i;

	i = 0;
	while (lines[i])
	{
		if (i >= MAP_HEIGHT)
		{
			print_error("Map is too tall");
			return (0);
		}
		if (!parse_map_line(lines[i], data, i))
			return (0);
		i++;
	}
	return (1);
}
