#include<stdio.h>

struct tri {
    int id;
    float base;
    float height;
    float area;
};

int findmax(struct tri k[], int n) {
    float max = k[0].area;
    int index = 0;

    for (int i = 1; i < n; i++) {
        if (k[i].area > max) {
            max = k[i].area;
            index = i;
        }
    }

    return index;
}

int main() {
    struct tri a[3];

    for (int i = 0; i < 3; i++) {
        scanf("%d", &a[i].id);
        scanf("%f", &a[i].base);
        scanf("%f", &a[i].height);
        a[i].area = 0.5 * a[i].base * a[i].height;
    }

    int maxindex = findmax(a, 3);

    printf("%d %.2f", a[maxindex].id, a[maxindex].area);

    return 0;
}

