#include <stdio.h>

void print_layer(int height, int max_width) {
    for (int row = 1; row <= height; row++) {
        int stars = 2 * row - 1;
        int spaces = (max_width - stars) / 2;

        for (int s = 0; s < spaces; s++) putchar(' ');
        for (int k = 0; k < stars; k++) putchar('*');
        putchar('\n');
    }
}

int main(void) {
    int layers = 3;
    int height = 4;
    int max_width = 2 * height - 1;

    // Ngôi sao trên đỉnh
    for (int s = 0; s < max_width / 2; s++) putchar(' ');
    printf("*\n");

    // Các tầng tán lá
    for (int l = 0; l < layers; l++) {
        print_layer(height, max_width);
    }

    int trunk_width = 3;
    int trunk_height = 3;
    int trunk_spaces = (max_width - trunk_width) / 2;
    for (int r = 0; r < trunk_height; r++) {
        for (int s = 0; s < trunk_spaces; s++) putchar(' ');
        for (int k = 0; k < trunk_width; k++) putchar('#');
        putchar('\n');
    }

    return 0;
}
