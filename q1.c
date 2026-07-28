//Implement an OpenMP program to determine and display the total number of threads
//participating in a parallel region using the omp_get_num_threads() runtime function

#include <stdio.h>
#include <omp.h>

int main(){
    #pragma omp parallel
    {
        //int num_threads = omp_get_num_threads();
        printf("Number of threads in parallel region=%d\n",omp_get_num_threads());
    }
    return 0;
}