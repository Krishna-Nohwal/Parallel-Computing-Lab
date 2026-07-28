#include <stdio.h>
#include <omp.h>
#define N 5

int main(){
    int matrix[N][N];

    #pragma omp parallel
    {
        int tid = omp_get_thread_num();

        if (tid<N){
            int start_value = tid*N + 1;
            for (int j=0;j<N;j++){
                matrix[tid][j] = start_value + j;
            }
            printf("Row %d initialized by Thread ID =%d\n",tid,tid);
        }
    }
    ///
    printf("\nInitialized 5x5 Matrix:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%3d ", matrix[i][j]);
        }
        printf("\n");
    }///
    return 0;
}