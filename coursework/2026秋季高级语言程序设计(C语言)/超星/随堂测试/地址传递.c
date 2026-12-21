#include <stdio.h>
void getStats(int arr[], int n, int *pMax, int *pMin, double *pAvg)
{
    int i;
    int max=arr[0];
    int min=arr[0];
    int sum=0;
    for (i=0; i<n;i++)
    {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
        sum += arr[i];
    }
    *pMax=max;
    *pMin=min;
    *pAvg=(double)sum / n;
}

int main()
{
    int n, arr[1000];
    int max, min;
    double avg;
    int i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    getStats(arr,n,&max,&min,&avg);
    printf("Max=%d\n",max);
    printf("Min=%d\n",min);
    printf("Avg=%.2f\n",avg);
    return 0;
}
