/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asautier <asautier@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 18:56:59 by asautier          #+#    #+#             */
/*   Updated: 2026/06/21 21:35:51 by asautier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	nb_of_arg(t_token *token_list)
{
	int	i;
	t_token *temp;
	
	temp = token_list;
	i = 0;
	while (temp->type != PIPE && temp->type != END)
	{
		if (is_token_redir(temp))
			temp = temp->next;
		else
			i++;
		temp = temp->next;
	}
	return (i);
}

static void	init_redir(t_cmd *cmd, t_token **t_tok)
{
	if ((*t_tok)->type == REDIR_IN)
	{
		cmd->infile = ft_strdup(((*t_tok)->next)->value);
		//ft_printf("REDIR_IN: infile = %s\n", ((*t_tok)->next)->value);
		*t_tok = (*t_tok)->next;
	}
	else if ((*t_tok)->type == REDIR_OUT)
	{
		cmd->outfile = ft_strdup(((*t_tok)->next)->value);
		//ft_printf("REDIR_OUT: outfile = %s\n", ((*t_tok)->next)->value);
		*t_tok = (*t_tok)->next;
	}
	else if ((*t_tok)->type == APPEND)
	{
		cmd->append = 1;
		cmd->outfile = ft_strdup(((*t_tok)->next)->value);
		//ft_printf("APPEND: outfile = %s\n", ((*t_tok)->next)->value);
		*t_tok = (*t_tok)->next;
	}
}

static void	init_cmd(t_cmd **cmd_list, t_token **t_tok)
{
	t_cmd *new;
	int	i;

	new = new_cmd();
	//ft_printf("nb of arg before next pipe: %d\n", nb_of_arg(*t_tok));
	new->argv = malloc((nb_of_arg(*t_tok) + 1) * sizeof(char *));
	i = 0;
	while ((*t_tok)->type != PIPE && (*t_tok)->type != END)
	{
		if (is_token_redir(*t_tok))
		{
			//ft_printf("token is redir || ");
			init_redir(new, t_tok);
		}
		else
		{
			//ft_printf("token is word || ");
			new->argv[i] = ft_strdup((*t_tok)->value);
			//ft_printf("av[%d] = %s\n", i, new->argv[i]);
			i++;
		}
		*t_tok = (*t_tok)->next;
	}
	new->argv[i] = NULL;
	/*ft_printf("end of cmd || av[%d] = NULL\n", i);
	int x = 0;
	while (new->argv[x])
	{
		ft_printf("av[%d] = %s\n", x, new->argv[x]);
		x++;
	}*/

	add_cmd(cmd_list, new);
}

t_cmd	*parse(t_token *token_list)
{
	t_token *t_tok;
	t_cmd *cmd_list;

	cmd_list = NULL;
	t_tok = token_list;
	while (t_tok->type != END)
	{
		init_cmd(&cmd_list, &t_tok);
		if (t_tok->type == PIPE)
			t_tok = t_tok->next;
	}
	return (cmd_list);
}
