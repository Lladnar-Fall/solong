#include "so_long.h"

void error_exit(char *msg)
{
    write(2, "Error\n", 6)
    if (msg)
    {
        write(2, msg, ft_strlen(msg));
        write(2, "\n", 1);
    }
    exit(EXIT_FAILURE);
}

int close_game(t_game *g)
{
    if (g->map)
        free_map(g->map);
    if (g->mlx && g->wall.img)
        mlx_destroy_image(g->mlx, g->wall.img);
    if (g->mlx && g->floor.img)
        mlx_destroy_image(g->mlx, g->floor.img);
    if (g->mlx && g->player.img)
        mlx_destroy_image(g->mlx, g->player.img);
    if (g->mlx && g->exit.img)
        mlx_destroy_image(g->mlx, g->exit.img);
    if (g->mlx && g->collect.img)
        mlx_destroy_image(g->mlx, g->collect.img);
    if (g->mlx && g->win)
        mlx_destroy_image(g->mlx, g->win);
    exit(EXIT_SUCCESS);
    return (0);
}