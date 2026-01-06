#include<stdio.h>

int main()
{
    FILE *file = fopen("rosalind_dna.txt", "r");
    if(!file) return -1;

    int a = 0;
    int g = 0;
    int c = 0;
    int t = 0;
 
    int nuc_int;
    char nuc_char;

    while((nuc_int = fgetc(file)) != EOF)
    {
        nuc_char = (char)nuc_int;

        switch(nuc_char)
        {
            case 'A': a++; break;
            case 'C': c++; break;
            case 'T': t++; break;
            case 'G': g++; break;
            default: break;
        }   
    }

    fclose(file);

    printf("ouput: a=%d c=%d g=%d t=%d\n", a, c, g, t);
    
    return 0;
}
