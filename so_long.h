#ifndef SO_LONG_H
# define SO_LONG_H

int map_height(char **map);
void    free_map(char **map);
char    **read_map(char *file);
void    find_player(t_game *g);

#endif