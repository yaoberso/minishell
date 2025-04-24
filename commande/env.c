/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaoberso <yaoberso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 13:35:09 by yaoberso          #+#    #+#             */
/*   Updated: 2025/04/24 11:25:39 by yaoberso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	check_arg(t_token *arg)
{
	t_token	*temp;
	int		arg_count;

	arg_count = 0;
	if (arg != NULL)
	{
		temp = arg;
		while (temp)
		{
			arg_count++;
			temp = temp->next;
		}
		if (arg_count > 0)
			return (1);
	}
	return (0);
}

void	ft_env(t_env *env, t_token *arg)
{
	if (check_arg(arg))
	{
		printf("env: %s: No such file or directory\n", arg->value);
		ms_status(127);
		return ;
	}
	print_env(env, 0);
	ms_status(0);
}
