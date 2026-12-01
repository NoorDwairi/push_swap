/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ndwairi <ndwairi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 12:15:58 by ndwairi           #+#    #+#             */
/*   Updated: 2026/11/22 12:41:04 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	init_config(t_config *cfg)
{
	cfg->disorder = 0.0;
	cfg->total_ops = 0;
	cfg->sa = 0;
	cfg->sb = 0;
	cfg->ss = 0;
	cfg->pa = 0;
	cfg->pb = 0;
	cfg->ra = 0;
	cfg->rb = 0;
	cfg->rr = 0;
	cfg->rra = 0;
	cfg->rrb = 0;
	cfg->rrr = 0;
	cfg->used = ADAPTIVE;
	cfg->selected = ADAPTIVE;
	cfg->bench = false;
	cfg->count_only=false;
}

bool	is_flag(char *s)
{
	if (!s)
		return (0);
	if (s[0] == '-' && s[1] == '-')
		return (true);
	return (false);
}

int	apply_flag(char *ch, t_config *cfg)
{
	if (ft_strncmp(ch, "--bench", 8) == 0)
	{
		cfg->bench = true;
		return (1);
	}
	if (ft_strncmp(ch, "--count-only", 13) == 0)
	{
		cfg->bench = true;
		return (1);
	}
	return (apply_strategy(ch, cfg));
}

int	parse_flags(char **argv, t_config *cfg)
{
	int	r;
	int	w;

	r = 1;
	w = 1;
	while (argv[r])
	{
		if (is_flag(argv[r]))
		{
			if (!apply_flag(argv[r], cfg))
				return (-1);
		}
		else
		{
			argv[w] = argv[r];
			w++;
		}
		r++;
	}
	argv[w] = NULL;
	return (w - 1);
}
