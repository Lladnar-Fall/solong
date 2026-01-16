#include "so_long.h"

static char **copy_map(char **map)
{
    char **copy;
    int  i;

    copy = malloc(sizeof(char *) * (map_height(map) + 1));
    if (!copy)
        error_exit("Malloc failed");
    i = 0;
    while (map[i])
    {
        copy[i] = ft_strdup(map[i]);
        if (!copy[i])
            error_exit("Malloc failed");
        i++;
    }
    copy[i] = NULL;
    return (copy);
}

static void flood_fill(char **map, int x, int y)
{
    if (map[y][x] == '1' || map[y][x] == 'F')
        return ;
    map[y][x] = 'F';
    flood_fill(map, x + 1, y);
    flood_fill(map, x - 1, y);
    flood_fill(map, x, y + 1);
    flood_fill(map, x, y - 1);
}

void check_path(char **map, t_game *g)
{
    char **tmp;
    int x;
    int y;

    tmp = copy_path(map);
    flood_fill(tmp, g->px, g->py);
    y = 0;
    while (tmp[y])
    {
        x = 0;
        while (tmp[y][x])
        {
            if (tmp[y][x] == 'C' || tmp[y][x] == 'E')
            {
                free_map(tmp);
                error_exit("No valid path")
            }
            x++;
        }
        y++;
    }
    free_map(tmp);
}
