

## Declaring pointers and calling my function inside main

Could not figure out how to call my function:

```c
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

        return F;}
```
proper way to do is was with 

```c
    double *F = (double*)malloc(nsteps * sizeof(double));
```

and then also freeing memory 
(```c  free(sinxdx); ``` ) this will come back

in main: 
```c
double *F = f(xvals, dx, nsteps);
if (F == NULL) {
    // Handle error
    return;
```