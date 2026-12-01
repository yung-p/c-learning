#include <stdio.h>
#define IN 1 /* inside a word */
#define OUT 0 /* outside a word */
/* count lines, words, and characters in input */

int main()
{   int i ;
    int j;
    int c , state;
    int nc, nl;

    int word_freqs[10];
    int init_freqs[10];

    for (i = 0; i < 10; ++i)
        word_freqs[i] = i,
        init_freqs[i] = 0;

    /*
    for (i = 0; i < 30; ++i)
        printf(" %d", word_freqs[i]);

    printf("\n");

    for (i = 0; i < 30; ++i)
        printf(" %d", init_freqs[i]); 
    */
        
    state = OUT;
    nc = nl = 0;

    while ((c = getchar()) != EOF) {

        /*if ((c = getchar()) == EOF){printf("%d ", nl); }*/
        ++nc;
        if (c != ' '){
            ++nl;
            state=IN;
        }

        else {
            state=OUT;
            /*printf("%d ", nl);*/
            
            init_freqs[nl] =  init_freqs[nl] + 1;
            printf("\n");
            printf(" %d" , init_freqs[nl],"\n");
            printf("else statement reached \n");
            nl = 0;
            }
        
        };


    if (nl > 0)
        init_freqs[nl] = init_freqs[nl] + 1;



    for (i = 0; i < 10; ++i)
        printf(" %d", word_freqs[i]); 
    printf("\n");
    
    for (i = 0; i < 10; ++i)
        printf(" %d", init_freqs[i]); 
    

    printf("\n");
    int freq_check;
    char hashtag;
    char empty;
    hashtag = '#';
    empty = ' ';
    
    for (i = 0; i < 10; ++i) printf("%d",i);
    printf("\n");
    for (i = 0; i < 10; ++i) putchar('_');
    printf("\n");

    for (i = 0; i < 10; ++i){
        for (j = 0; j < 10; ++j) {
            freq_check = init_freqs[j];
            if (freq_check == 0)
                putchar(empty);
            else  
                putchar(hashtag);
            init_freqs[j] = init_freqs[j] - 1;
        }
        printf("\n");
        }
    }

