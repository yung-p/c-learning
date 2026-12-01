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


    printf("\n");
    printf("xmin: %f \n", xmin);
    printf("xmax %f \n", xmax);
    printf("nsteps %d", nsteps );
    printf("\n");

    double step = (xmax - xmin)/nsteps;
    printf("step %f\n", step );

    // make x value array 
    double xvals[nsteps];

    for (int i = 0; i < nsteps; ++i){
        xvals[i] = xvals[i] + i*step;
    }
    printf("xvals array vals \n");
    for(int i = 0; i < nsteps; i++) {
            printf("%d ", i);
            printf("%.2f\n",xvals[i]);
        }
    
    double *F = f(xvals, dx, nsteps);      

    return 0;
}
    
  


    
 
    double * f(double xvals[], double dx, int nsteps){
        double F[nsteps];
        double sinxdx[nsteps];
        double sinx[nsteps];
        for (int i = 0; i < nsteps; ++i){
            // sin(x + dx)
            sinxdx[i] = sin(xvals[i]+dx);
            sinx[i] = sin(xvals[i]);

            F[i] = (sinxdx[i] - sinx[i]) / dx;

        }

        return F;



        
    }



    





    



        
        
            

