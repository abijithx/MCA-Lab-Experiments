#include <stdio.h>
#define MAX 100
void merge(int a[], int m, int b[], int n, int c[])
{
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) c[k++] = a[i] <= b[j] ? a[i++]:b[j++];
    while (i < m) c[k++] = a[i++];
    while (j < n) c[k++] = b[j++];
}

int main(void)
{
    int a[MAX], b[MAX], c[2*MAX], m, n;
    printf("Enter size of first array: ");
    if (scanf("%d", &m) != 1 || m < 0 || m > MAX) return 1;
    printf("Enter sorted elements: ");
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);
    printf("Enter size of second array: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX) return 1;
    printf("Enter sorted elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);
    merge(a, m, b, n, c);
    printf("Merged array: ");
    for (int i = 0; i < m+n; i++) printf("%d ", c[i]);
    puts("");
    return 0;
}
