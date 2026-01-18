/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aben-hzz <aben-hzz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 15:40:55 by aben-hzz          #+#    #+#             */
/*   Updated: 2026/01/18 17:10:09 by aben-hzz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/cub3d.h"

static int	count_tokens(char **tokens)
{
	int	i;

	i = 0;
	while (tokens[i])
		i++;
	return (i);
}

int	validate_metadata_format(char **tokens, char *line)
{
	int	token_count;

	(void)line;
	token_count = count_tokens(tokens);
	if (token_count != 2)
	{
		print_error("Invalid metadata format - should have exactly 2 elements");
		return (0);
	}
	return (1);
}
