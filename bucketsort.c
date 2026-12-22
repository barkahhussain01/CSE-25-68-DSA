#include <stdio.h>
int main() {
float arr[] = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94};
int n = 6, b = 5, count[5] = {0}, pos = 0;
float buckets[5][6];
// 1. Scatter elements into buckets
for (int i = 0; i < n; i++) {
int idx = (int)(arr[i] * b);
buckets[idx][count[idx]++] = arr[i];
}
// 2. Sort each bucket using Insertion Sort
for (int i = 0; i < b; i++) {
for (int j = 1; j < count[i]; j++) {
float key = buckets[i][j];
int k = j - 1;
while (k >= 0 && buckets[i][k] > key) {
buckets[i][k + 1] = buckets[i][k];
k--;
}
buckets[i][k + 1] = key;
}
}
// 3. Gather sorted buckets back into arr
for (int i = 0; i < b; i++)
for (int j = 0; j < count[i]; j++)
arr[pos++] = buckets[i][j];
printf("Sorted array:");
for (int i = 0; i < n; i++)
printf("%.2f ", arr[i]);
return 0;
}