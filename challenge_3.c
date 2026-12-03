// computing n firsst decimal places of pi

// arg[1] = N (number of digit I would like to print)


// I don't know if there is a function where we can directly
// specify N as an argument. 

// pi = 3,141 592 653 ... 
  
// so I will use Riemann zeta function (s=2)
#include <stdio.h>
#include <math.h>  

int main() {
    int n_dec = 10; // number of decimals to print the number with 

    int nterms = 15; 

    long double pi_hat_old = 0.0;

    

    for (int k = 0; k < nterms; ++k){

        printf("%.*Lf \n", n_dec ,pi_hat_old);
        long factorial(const  int n);
        long double numer = pow(2,k) * pow(factorial(k), 2);;
        long double denom = factorial((2* k + 1 )); 

        long double pi_hat_new = pi_hat_old + (long double) 2 * (numer / denom ); 

        pi_hat_old = pi_hat_new;
        }

    return 0;
}

long factorial(const  int n)
{
    long f = 1;
    for (int i=1; i<=n; ++i)
        f *= i;
    return f;
}