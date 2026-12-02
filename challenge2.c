#include <stdlib.h>
#include <stdio.h>
#include <math.h>
// numerical differntiation of analytical function. of only x
// arg[1] = xmin
//arg[2] = xmax
//arg[3] = nsteps
//arg[4] = 


int main(int argc, char *argv[]) {

    // print arguments as doubles
    for (int i = 0; i < argc; ++i) {
        printf("%f", strtod( argv[i], 0));
    }

    //make linspace function
    double xmin = strtod(argv[1], 0);
    double xmax = strtod(argv[2], 0);
    int nsteps = atoi(argv[3]);
    double dx = 0.01;

    double step = (xmax - xmin)/nsteps;
    double xvals[nsteps];

    double * deriv_F(double xvals[], double dx, int nsteps);


    printf("\n");
    printf("xmin: %f \n", xmin);
    printf("xmax %f \n", xmax);
    printf("nsteps %d", nsteps );
    printf("\n");


    printf("step %f\n", step );

    // make x value array 
    for (int i = 0; i < nsteps; ++i){
        xvals[i] = xmin + i*step;
    }

    // compute derivative
    double *f = deriv_F(xvals, dx, nsteps);
    int size_f = sizeof(f);
    double difference[size_f];


    // compute derivative
    printf("derivAtive: \n");
    for (long i =0 ; i < size_f; ++i)
        printf("%f", f[i]);

    printf("\n\n");
    printf("check against -cos(x):\n");
    printf("\n\n");

    for (long i = 0 ; i < size_f; ++i){
        difference[i] = f[i] -cos(xvals[i]);
        printf("%f", difference[i]);}

    return 0;

    
}
    
 
double * deriv_F(double xvals[], double dx, int nsteps){
    double *f = (double*)malloc(nsteps*sizeof(double));
    double *sinxdx = (double*)malloc(nsteps*sizeof(double));
    double *sinx = (double*)malloc(nsteps*sizeof(double));

    for (int i = 0; i < nsteps; ++i){
        // sin(x + dx)
        sinxdx[i] = sin(xvals[i]+dx);
        sinx[i] = sin(xvals[i]);

        f[i] = (sinxdx[i] - sinx[i]) / dx;

    }
    free(sinxdx);
    free(sinx);
    return f;



        
    }



    





    



        
        
            

