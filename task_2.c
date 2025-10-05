#include <stdio.h>
#include <stdlib.h>

int main() {
        int n;
        int* arr;

        printf("input number n: ");
        scanf("%d", &n);

        arr = (int*) calloc(n, sizeof(int));

	printf("array after calloc: ");
    	for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
    	printf("\n");

        printf("enter %d integers: ", n);

        double sum = 0.0;
        for (int i = 0; i < n; ++i) {
                scanf("%d", &arr[i]);
                sum += arr[i];
        }

	printf("updated array: ");
        for (int i = 0; i < n; ++i) printf("%d ", arr[i]);
        printf("\n");

        printf("resulting avg: %.1f\n", sum / n);
        free(arr);
        return 0;
}
