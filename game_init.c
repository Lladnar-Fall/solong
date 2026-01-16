#include "so_long.h"

static void load_image(t_game *g, t_img *img, char *path)
{
    img->img = mlx_xpm_file_to_image(
        g->mlx, path, &img->w, &img->h
    );
    if (!img->img)
        error_exit("Failed to load image");
}

void init_game(t_game *g)
{
    g->mlx = mlx_init();
    if (!g->mlx)
        error_exit("MLX init failed");
    g->win = mlx_new_window(
        g->mlx,
        g->width * 64,
        g->height * 64,
        "so_long"
    );
    if (!g->win)
        error_exit("Window creation failed");
    load_image(g, &g->wall, "textures/wall.xpm");
    load_image(g, &g->floor, "textures/floor.xpm");
    load_image(g, &g->player, "textures/player.xpm");
    load_image(g, &g->exit, "textures/exit.xpm");
    load_image(g, &g->collect, "textures/collect.xpm");
}