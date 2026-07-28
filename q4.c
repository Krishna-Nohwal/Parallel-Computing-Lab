#include <stdio.h>
#include <omp.h>
#define N 3

int main(){
    int A[N], B[N], C[N];

    for (int i =0;i<N;i++){
        A[i] = i+1;
        B[i] = (i+1)*10;
    }

    #pragma omp parallel for
    for (int i=0;i<N;i++){
        int tid = omp_get_thread_num();
        C[i] = A[i] + B[i];

        printf("C[%d] = A[%d]+B[%d]=%d computed by thread ID=%d\n",i,i,i,C[i],tid);
    }
    return 0;
}