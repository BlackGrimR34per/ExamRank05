#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int	parse_input(char *argv[], int *width, int *height, int *iteration)
{
	*width = atoi(argv[1]);
	*height = atoi(argv[2]);
	*iteration = atoi(argv[3]);
	if (*width < 0 || *height < 0 || *iteration < 0)
		return (EXIT_FAILURE);
	return (EXIT_SUCCESS);
}

char	**init_2d_array(int width, int height)
{
	char **grid = calloc((size_t)height, sizeof(char *));
	if (!grid)
		return (NULL);

	for (int y = 0; y < height; y++)
	{
		grid[y] = calloc((size_t)width, sizeof(char));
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

void	set_up_board(char ***map, int width, int height)
{
	int		row = 0;
	int		column = 0;
	char	character;
	int		pen_down = 0;
	while (read(STDIN_FILENO, &character, 1))
	{
		if (character == 'w')
			row--;
		else if (character == 'a')
			column--;
		else if (character == 's')
			row++;
		else if (character == 'd')
			column++;
		else if (character == 'x')
			pen_down = !pen_down;
		if ((column >= 0 && column < width) && (row >= 0 && row < height) && pen_down)
			(*map)[row][column] = 'O';
	}
}

int	count_neighbours(char **map, int row, int column, int height, int width)
{
	int	nx;
	int ny;
	int	count = 0;
	for (int dy = -1; dy < 2; dy++)
	{
		for (int dx = -1; dx < 2; dx++)
		{
			if (dx == 0 && dy == 0)
				continue;
			ny = dy + row;
			nx = dx + column;
			if ((ny >= 0 && ny < height) && (nx >= 0 && nx < width) && map[ny][nx] == 'O')
				count++;
		}
	}
	return (count);
}

void	begin_game(char ***current, char ***next, int width, int height, int iteration)
{
	int	neighbours = 0;
	int	row;
	int	column;
	while (iteration--)
	{
		row = -1;
		while (++row < height)
		{
			column = -1;
			while (++column < width)
			{
				neighbours = count_neighbours(*current, row, column, height, width);
				if ((neighbours == 2 || neighbours == 3) && (*current)[row][column] == 'O')
					(*next)[row][column] = 'O';
				else if ((*current)[row][column] == ' ' && neighbours == 3)
					(*next)[row][column] = 'O';
				else
					(*next)[row][column] = ' ';
			}
		}
		char **temp = *current; *current = *next; *next = temp;
	}
}

void	print_board(char **map, int width, int height)
{
	int	row = -1;
	int	column;

	while (++row < height)
	{
		column = -1;
		while (++column < width)
		{
			if (map[row][column] == 'O')
				printf("%c", 'O');
			else
				printf("%c", ' ');
		}
		printf("%c", '\n');
	}
}

void	free_board(char **board, int height)
{
	for (int index = 0; index < height; index++)
		free(board[index]);
	free(board);
}

int	main(int argc, char *argv[])
{
	int	width = 0, height = 0, iteration = 0;
	char	**current;
	char	**next;

	if (argc != 4)
		return (EXIT_FAILURE);
	if (parse_input(argv, &width, &height, &iteration))
		return (EXIT_FAILURE);
	current = init_2d_array(width, height);
	next = init_2d_array(width, height);
	set_up_board(&current, width, height);
	begin_game(&current, &next, width, height, iteration);
	print_board(current, width, height);
	free_board(current, height);
	free_board(next, height);
	return (EXIT_SUCCESS);
}