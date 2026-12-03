// computing n firsst decimal places of pi

// arg[1] = N (number of digit I would like to print)


// I don't know if there is a function where we can directly
// specify N as an argument. 

// pi = 3,141 592 653 ... 
  
// so I will use Riemann zeta function (s=2)
#include <stdio.h>
#include <math.h>  

int main() {
    int n_dec = 20; // number of decimals to print the number with 

    int nterms = 100000; 
    int s = 2;

    
    
    double zeta_old = 0.0;
    double zeta_new;
    double pi_hat = 0.0;
    double term; 

    // We specify the number of decimals needed. 
    // Then we also need to know wether 
    // the number of terms is sufficient for printing the correct amount of decimals
    //
    // This means for that zeta(2)_nterms < 1e-10 

    for (int i = 1; i < nterms; ++i){
        printf("zeta_old_%d  = %.*f\n",i, n_dec, zeta_old);

        pi_hat  = sqrt(6 * zeta_old);
        printf("pi_hat_%d = %.*f \n",i, n_dec, pi_hat);

        term = 1 / pow(i, s);
        zeta_new = zeta_old + term;
        zeta_old = zeta_new;

        
        
        }
       
    //printf("wassupppp\n"),
    //printf( "%.*f \n", n_dec, zeta);
    return 0;



}