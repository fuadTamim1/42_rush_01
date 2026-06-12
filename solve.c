int check_row_left(int **arr, int row, int left);
int check_row_right(int **arr, int row, int right);
int check_col_top(int **arr, int col, int top);
int check_col_bottom(int **arr, int col, int bottom);
int is_uniqe(int **grid, int row, int col, int n);

int valid_grid(int **grid, int row, int col, int clues[16])
{
    if (row == 3 && (!check_col_top(grid, col, clues[col])))
        return (0);
    else if (row == 3 && (!check_col_bottom(grid, col, clues[col + 4])))
        return (0);
    else if (col == 3 && (!check_row_left(grid, row, clues[row + 8])))
        return (0);
    else if (col == 3 && (!check_row_right(grid, row, clues[row + 12])))
        return (0);
    else
        return (1);
}

int solve(int **grid, int row, int col, int clues[16])
{
    int i;
    int next_col;
    int next_row;

    if (row == 4)
        return (1);
    next_col = (col + 1) % 4;
    next_row = row + (col + 1) / 4;
    i = 1;
    while (i <= 4)
    {
        if (is_uniqe(grid, row, col, i))
        {
            grid[row][col] = i;
            if (!valid_grid(grid, row, col, clues))
                grid[row][col] = 0;
            else if (solve(grid, next_row, next_col, clues)) return (1);
            else grid[row][col] = 0;
        }
        i++;
    }
    return (0);
}