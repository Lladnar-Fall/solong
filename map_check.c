#include "so_long.h"

static void check_rectangle(char **map)
{
    int i;
    int len;

    len = ft_strlen(map[0]);
    i = 1;
    while (map[i])
    {
        if ((int)ft_strlen(map[i]) != len)
            error_exit("Map is not rectangle");
        i++;
    }
}

static void check_wall_row(char *row)
{
    int i;

    i = 0;
    while (row[i])
    {
        if (row[i] != '1')
            error_exit("Map is not closed by walls");
        i++;
    }
}

static void check_walls(char **map)
{
    int i;
    int last;

    check_wall_row(map[0]);
    last = ft_strlen(map[0] - 1);
    i = 1;
    while (map[i + 1])
    {
        if (map[i][0] != '1' || map[i][last] != '1')
            error_exit("Map is not closed by walls");
        i++;
    }
    check_wall_row(map[i]);
}

static void check_elements(char **map)
{
    int x;
    int y;
    int p;
    int e;
    int c;

    p = 0;
    e = 0;
    c = 0;
    y = 0;
    while (map[y])
    {
        x = 0;
        while (map[y][x])
        {
            if (map[y][x] != '0' && map[y][x] != '1'
                && map[y][x] != 'P' && map[y][x] != 'E'
                && map[y][x] != 'C')
                error_exit("Invalid character in map");
            if (map[y][x] == 'P') p++;
            if (map[y][x] == 'E') e++;
            if (map[y][x] == 'C') c++;
            x++;
        }
        y++;
    }
    if (p != 1 || e < 1 || c < 1)
        error_exit("Invalid number of elements");
}

void    validate(char **map, t_game *g)
{
    (void)g;
    check_rectangle(map);
    check_walls(map);
    check_elements(map);
    check_path(map, g);
}