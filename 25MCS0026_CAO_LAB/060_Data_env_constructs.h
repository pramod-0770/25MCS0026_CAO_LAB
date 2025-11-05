#include <stdio.h>
#include <omp.h>   

void work(float* c, int N, float a[], float b[])  // changed N to int
{
    float x, y;
#pragma omp parallel for
    for (int i = 0; i < N; i++)
    {
        x = a[i];
        y = b[i];
        c[i] = x + y;
    }
}

void work1(float* c, int N, float a[], float b[])
{
    float x , y ;
    int i;
#pragma omp parallel for private(x, y)
    for (i = 0; i < N; i++)
    {
        x = a[i];
        y = b[i];
        c[i] = x + y;
    }

}

float dot_prod(float* a, float* b, int N)
{
    float sum = 0.0;
#pragma omp parallel for
    for (int i = 0; i < N; i++)
    {
#pragma omp critical
        sum = sum + a[i] * b[i];
    }
    return sum;
}


   
    // Uncomment if you want to check dot product
    // float s = dot_prod(a, b, N);
    // printf("\nDot product = %f\n", s);

//    return 0;
//}