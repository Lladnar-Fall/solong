
#include "so_long.h"

int map_height(char **map)
{
    int i;

    i = 0;
    while(map[i])
        i++;
    return (i);
}

void    free_map(char **map)
{
    int i;

    if (!map)
        return ;
    i = 0;
    while (map[i])
    {
        free_map(map[i]);
        i++;
    }
    free(map);
}

char    **read_map(char *file)
{
    int fd;
    char    *line;
    char    *tmp;
    char    **map;

    fd = open(file, R_RDONLY);
    if (fd < 0)
        error_exit("Failed to open map");
    tmp = ft_strdup("")
    if (!tmp)
        error_exit("Malloc failed");
    while ((line = get_next_line(fd)))
    {
        tmp = ft_strjoin(tmp, line);
        free(line);
        if (!tmp)
            error_exit("Malloc failed");
    }
    close(fd);
    map = ft_split(tmp, '\n');
    free(tmp);
    if (!map || !map[0])
        error_exit("Empty map");
    return (map);
}

void    find_player(t_game *g)
{
    int y;
    int x;

    y = 0;
    while (g->map[y])
    {
        x = 0;
        while (g->map[y][x])
        {
            if (g->map[y][x] == 'P')
            {
                g->px = x;
                g->py = y;
                return ;
            }
            x++;
        }
        y++;
    }
}
