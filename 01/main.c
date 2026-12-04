#include <stdio.h>
#define N 2016

int solution() {
    int nums[N];
    int counts[N] = {0};
    int unique_numbers[N];

    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}

    int n = 0;
    while (fscanf(fp, "%d", &nums[n]) == 1) n++;
    fclose(fp);
    int unique_count = 0;
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < unique_count; j++) {
            if (nums[i] == unique_numbers[j]) {
                counts[j]++;
                found = 1;
                break;
            }
        }
        if (!found) {
            unique_numbers[unique_count] = nums[i];
            unique_count++;
            counts[unique_count]++;
        }
    }
    int first = -1, second = -1, third = -1;
    for (int i = 0; i < unique_count; i++) {
        if (first == -1 || counts[i] > counts[first]) {
            third = second;
            second = first;
            first = i;
        }
        else if (second == -1 || counts[i] > counts[second]) {
            third = second;
            second = i;
        }
        else if (third == -1 || counts[i] > counts[third]) {
            third = i;
        }
    }
    int part1 = unique_numbers[first]*unique_numbers[second]*unique_numbers[third];

    int last = -1, second_last = -1, third_last = -1;
    for (int i = 0; i < unique_count; i++) {
        if (last == -1 || counts[i] < counts[last]) {
            third_last = second_last;
            second_last = last;
            last = i;
        }
        else if (second_last == -1 || counts[i] < counts[second_last]) {
            third_last = second_last;
            second_last = i;
        }
        else if (third_last == -1 || counts[i] < counts[third_last]) {
            third_last = i;
        }
    }
    int part2 = unique_numbers[last]*unique_numbers[second_last]*unique_numbers[third_last];

    printf("Answer of part 1: %d\n", part1);
    printf("Answer of part 2: %d\n", part2);
    return 0;
}

int main () {
    solution();
    return 0;
}
