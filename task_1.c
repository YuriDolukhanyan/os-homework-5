#include <stdio.h>
#include <stdlib.h>

int main() {
	int n;
	int* arr;

	printf("input number n: ");
	scanf("%d", &n);

	arr = (int*) malloc(n * sizeof(int));

	printf("enter %d integers: ", n);

	int sum = 0;
	for (int i = 0; i < n; ++i) {
		scanf("%d", &arr[i]);
		sum += arr[i];
	}

	printf("resulting sum: %d\n", sum);
	free(arr);
	return 0;
}
