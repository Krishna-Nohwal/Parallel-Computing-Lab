#include <stdio.h>
#include <omp.h>
#define M 2
#define N 3

int main(){
    int A[M][N], B[M][N], C[M][N];

    for (int i=0;i<M;i++){
        for (int j=0;j<N;j++){
            A[i][j] = i*N + j+1; //1,2,3...
            B[i][j] = (i*N +j+1)*10;
        }
    }
    #pragma omp parallel for
    for (int i=0;i<M;i++){
        int tid = omp_get_thread_num();

        for (int j=0;j<N;j++){
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ",C[i][j]);
        }
        printf("Row %d computed by Thread ID=%d\n",i,tid);
    }
    return 0;
}