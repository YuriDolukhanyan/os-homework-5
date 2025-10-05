#include <stdio.h>
#include <stdlib.h>

int main() {
	int n;
	int* arr;

	printf("enter the number of students: ");
	scanf("%d", &n);

	arr = (int*) malloc(n * sizeof(int));

	printf("enter the grades: ");

	int min = 101;
	int max = -1;

	for (int i = 0; i < n; ++i) {
		scanf("%d", &arr[i]);
		if (arr[i] < min) min = arr[i];
		if (arr[i] > max) max = arr[i];
	}

	printf("highest grade: %d\n", max);
	printf("lowest grade: %d\n", min);

	free(arr);
	return 0;
}
