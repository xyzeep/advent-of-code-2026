#include <stdio.h>


struct Point {
    int row, col;
}

int part_one() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    int grid_size = 0;
    char line[512];
    while (fgets(line, sizeof line, fp) != NULL) {
        grid_size++;
    }
    char grid[grid_size][grid_size];
    rewind(fp);
    int r = 0;
    while (fgets(line, sizeof line, fp) != NULL) {
        int c = 0;
        char ch;
        char *p = line;
        while (*p != '\0' && *p != '\n') grid[r][c++] = *p++;
        r++;
    }
    int square_count = 0;
    Point 
    for (int row = 0; row < grid_size; row++) {
        for (int col = 0; col < grid_size; col++) {
            if (grid[row][col] == '#') {
                ltr = rtr = row, lc = col;
                // check if a tree exists in that col
                for (int i = lc+1; i < grid_size; i++) {
                    if (grid[row][i] == '#') {
                        rc = i;
                        int diff = rc - lc;
                        if ((diff + ltr) >= grid_size) continue;
                        lbr = diff + ltr;
                        rbr = diff + rtr;
                        if (grid[ltr][lc] == '#' &&
                                grid[rtr][rc] == '#' &&
                                grid[lbr][lc] == '#' &&
                                grid[rbr][rc] == '#') {
                            square_count++;
                        }
                    }
                }
            }
        }
    }
    printf("Count: %d\n", square_count);
    fclose(fp);
    return 0;
}


int part_two() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    int grid_size = 0;
    char line[512];
    while (fgets(line, sizeof line, fp) != NULL) {
        grid_size++;
    }
    char grid[grid_size][grid_size];
    rewind(fp);
    int r = 0;
    while (fgets(line, sizeof line, fp) != NULL) {
        int c = 0;
        char ch;
        char *p = line;
        while (*p != '\0' && *p != '\n') grid[r][c++] = *p++;
        r++;
    }
    int square_count = 0;
    point top_left, top_right, bottom_left, bottom_right;
    for (int row = 0; row < grid_size; row++) {
        for (int col = 0; col < grid_size; col++) {
            if (grid[row][col] == '#') {
                top_left.row = row, top_left.col = col;
                for (int i = top_left.row + 1; i < grid_size; i++) {
                    for (int j = 0; j < grid_size; j++) {
                        if (grid[i][j] == '#') {
                            if (top_left.col < j) top_right.row = i, top_right.col = j;
                            else top_right.row = top_left.row, top_right_col = top_left.col;
                                
                        }
                    }
                }
            }
        }
    }
    printf("Count: %d\n", square_count);
    fclose(fp);
    return 0;
}

int main () {
    part_one();
    return 0;
}


