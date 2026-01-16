#include "so_long"

static void move_player(t_game *g, int dx, int dy)
{
    int nx;
    int ny;

    nx = g->px + dx;
    ny = g->py + dy;

    if (g->map[ny][nx] == '1')
        return ;
    if (g->map[ny][nx] == 'C')
        g->map[ny][nx] == '0';
    if (g->map[ny][nx] == 'E')
    {
        int y;
        int x;

        y = 0;
        while (map[y])
        {
            x = 0;
            while (g->map[y][x])
            {
                if (g->map[y][x] == 'C')
                    return ;
                x++;
            }
            y++;
        }
        close_game(g);
    }

    g->map[g->py][g->px] == '0';
    g->map[ny][nx] = 'P';
    g->px = nx;
    g->py = ny;
    g->moves++;

    ft_putnbr_fd(g->moves, 1);
    write(1, "\n", 1);
    render_map(g);
}

int key_hook(int keycode, t_game *g)
{
    if (keycode == 65307)
        close_game(g);
    else if (keycode == 'w')
        move_player(g, 0, -1);
    else if (keycode == 's')
        move_player(g, 0, 1);
    else if (keycode == 'a')
        move_player(g, -1, 0);
    else if (keycode == 'd')
        move_player(g, 1, 0);
    return (0);
}