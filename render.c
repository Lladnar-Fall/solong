#include "so_long"

static void draw_tile(t_game *g, char tile, int x, int y)
{
    int px;
    int py;

    px = x * 64;
    py = y * 64;

    mlx_put_image_to_window(g->mlx, g->win, g->floor.img, px, py);
    if (tile == '1')
        mlx_put_image_to_window(g->mlx, g->win, g->wall.img, px, py);
    else if (tile == 'P')
        mlx_put_image_to_window(g->mlx, g->win, g->player.img, px, py);
    else if (tile == 'E')
        mlx_put_image_to_window(g->mlx, g->win, g-exit.img, px, py);
    else if (tile == 'C')
        mlx_put_image_to_window(g->mlx, g->win, g->collect.img, px, py);
}

void render_map(t_game *g)
{
    int x;
    int y;

    y = 0;
    while (g->map[y])
    {
        x = 0;
        while (g->map[y][x])
        {
            draw_tile(g, g->map[y][x], x, y);
            x++;
        }
        y++;
    }
}