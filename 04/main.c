#include <stdio.h>
#include <string.h>

int part_one() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    char line[512];
    int total = 0;
    int satisfied;
    while (fgets(line, sizeof line, fp) != NULL) {
        int len = strlen(line) - 1;
        for (int i = 1; i <= len; i++)  {
            char pattern[i];
            for (int k = 0; k < i; k++) {pattern[k] = '?';}
            satisfied = 1;
            for (int j = 0; j < len; j++) {
                if (pattern[j % i] == '?') pattern[j % i] = line[j];
                if (line[j] != pattern[j % i] && line[j] != '?') {
                    satisfied = 0;
                    break;
                }
            }
            if (satisfied) {
                printf("answer: %d\n", i);
                total += i;
                break;
            }
        }
    }

    printf("Total:%d", total);
    fclose(fp);
    return 0;
}



int part_two() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) { printf("Cannot open file.\n"); return 1;}
    char line[512];
    char barcode[1512];
    int total = 0;
    int satisfied;
    while (fgets(line, sizeof line, fp) != NULL) {
        int len = strlen(line) - 1;
        for (int i = 1; i <= len; i++)  {
            char pattern[i];
            for (int k = 0; k < i; k++) {pattern[k] = '?';}
            satisfied = 1;
            for (int j = 0; j < len; j++) {
                if (pattern[j % i] == '?') pattern[j % i] = line[j];
                if (line[j] != pattern[j % i] && line[j] != '?') {
                    satisfied = 0;
                    break;
                }
            }
            if (satisfied) {
                printf("answer: %d\n", i);
                total += i;
                break;
            }
        }
    }

    printf("Total:%d", total);
    fclose(fp);
    return 0;
}

int main () {
    part_one();
    return 0;
}
