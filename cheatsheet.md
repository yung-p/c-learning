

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


## installing a library

generally via ```c brew install```

Then find flags 

```c
pkg-config --cflags <library>   # header locations: -I...
pkg-config --libs <library>     # library location and name: -L... -l...
```
Put flags in the build 
```c
CC      = clang
CFLAGS  = -std=c17 -Wall -Wextra -g $(shell pkg-config --cflags plplot)
LDLIBS  = $(shell pkg-config --libs plplot)

plot: plot.c
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)
```

## specifying number of decimals to print 

```c
float floatnumbervalue = 42.3456;
int numberofdecimals = 2;
printf("%.*f", numberofdecimals, floatnumbervalue);

```