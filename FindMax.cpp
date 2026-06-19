#include<stdio.h>
int main() {
	int a[] = {1, 2, 3, 4,6,7,5,3};
	int max = a[0];
	printf("%d", max);
	int j = sizeof(a) / sizeof(a[0]);
	for (int i = 0; i < j; i++) {
		if (a[i] > max) {
			max = a[i];
		}
	}

	printf("\nThe max number is: %d\n", max);
}