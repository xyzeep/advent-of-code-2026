#include <stdio.h>

int part_one() {
    char colors[] = {'r', 'o', 'y', 'g', 'b', 'v'};
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    char way_point;
    int idx = 0;
    long long total_steps = 0;
    while (fscanf(fp, "%c", &way_point) == 1) {
        int steps = 0;
        do{
            idx++;
            if (idx > 5) idx = 0;
            steps++;
        } while (way_point != colors[idx] && steps < 6);
        if (way_point == colors[idx]) total_steps += steps;
    }
    fclose(fp);
    printf("Total Steps: %lld\n", total_steps);
    return 0;
}


int part_two() {
    char colors[] = {'r', 'o', 'y', 'g', 'b', 'v'};
    int count[6] = {0};
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    int n = 0;
    char way_point;
    while (fscanf(fp, "%c", &way_point) == 1) {
        n++;
        for (int i = 0; i < 6; i++) {
            if (way_point == colors[i]) { count[i]++; break;}
        }
    }
    int idx = 0;
    int total_steps = 0;
    for (int i = 0; i < n; i++) {
        int steps = 0;
        for (int j = 6; j > 0; j--) {
            int target_index = (idx + j) % 6;
            if (count[target_index] > 0) {
                count[target_index]--;
                steps += j;
                idx = target_index;
                break;
            }
        }
        total_steps += steps;
    }
    printf("TOTAL STEPS: %d\n",  total_steps);
    return 0;
}
int main () {
    part_one();
    part_two();
    return 0;
}

