#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[]){ // will be xmin, xmax, n

    

    double xmin = strtod(argv[1],0);
    double xmax = strtod(argv[2],0);
    int n = atoi(argv[3]);

    double step_size = (xmax - xmin) / n;

    printf("%f\n", step_size);
    //double x_array[n]
    //for (int i = 0; i <n;){x_array}

    





}


