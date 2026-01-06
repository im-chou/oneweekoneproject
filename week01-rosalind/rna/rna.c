#include<stdio.h>

int main()
{
    FILE *file = fopen("rosalind_rna.txt", "r");
    if(!file) return -1;

    char out[1000];
    int len = 0;

    int nuc_int;
    char nuc_char;

    while((nuc_int = fgetc(file)) != EOF)
    {
        nuc_char = (char)nuc_int;
        
        if(nuc_char == 'T')
        {
            out[len++] = 'U';
        }
        else
        {
            out[len++] = nuc_char;
        }
    }

    out[len] = '\0';
    fclose(file);

    printf("%s\n", out);
    
    return 0;
}
