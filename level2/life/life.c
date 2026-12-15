#include <stdlib.h>
#include <unistd.h>

int	parse_input(char *argv[], int *width, int *height, int *iteration)
{
	*width = atoi(argv[1]);
	*height = atoi(argv[2]);
	*iteration = atoi(argv[3]);
	if (*width < 0 || *height < 0 || *iteration < 0)
		return (EXIT_FAILURE);
	return (EXIT_SUCCESS);
}

int	**init_2d_array(int **array, int width, int height)
{
	int **grid = calloc((size_t)height, sizeof(int *));
	if (!grid)
		return (NULL);

	for (int y = 0; y < height; y++)
	{
		grid[y] = calloc((size_t)width, sizeof(int));
		if (!grid[y])
		{
			for (int i = 0; i < y; i++)
				free(grid[i]);
			free(grid);
			return (NULL);
		}
	}
	return (grid);
}

void	read_and_draw(char *argv[], int **map)
{
	char	character;
	int		x = 0, y = 0;
	int		pen_down = 0;

	// while ((read(0, &character, 1) > 0))
	// {
	// 	if (character == 'x')
	// 		pen_down = !pen_down;
	// 	else if (character == 'w')
	// 		y--;
	// 	else if (character == 's')
	// 		y++;
	// 	else if (character == 'a')
	// 		x--;
	// 	else if (character == 'd')
	// 		x++;
	// 	else
	// 		continue ;
	// 	if (pen_down && x >= 0 && x < width && y >= 0 && y < height)
	// 		current[y * width + x] = 1;
	// }
}

int	main(int argc, char *argv[])
{
	int	width = 0, height = 0, iteration = 0;
	int	**current;
	int	**next;

	if (argc != 4)
		return (EXIT_FAILURE);
	if (parse_input(argv, &width, &height, &iteration))
		return (EXIT_FAILURE);
	init_2d_array(current, width, height);
	init_2d_array(next, width, height);
	read_and_draw(argv, current);

	return (EXIT_SUCCESS);
}