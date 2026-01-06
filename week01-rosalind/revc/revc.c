#include<stdio.h>

int main()
{
    FILE *file = fopen("rosalind_revc.txt", "r");
    if(!file) return -1;

    int len = 0;
    char out[1000];

    int nuc_int;
    char nuc_char;

    while((nuc_int = fgetc(file)) != EOF)
    {
        nuc_char = (char)nuc_int;
        switch(nuc_char)
        {
            case 'A': out[len++] = 'T'; break;
            case 'T': out[len++] = 'A'; break;
            case 'C': out[len++] = 'G'; break;
            case 'G': out[len++] = 'C'; break;
            default: break;
        }
    }
    
    out[len] = '\0';

    for(int i = 0; i < len / 2; i++)
    {
        char temp = out[i];
        out[i] = out[len - 1 - i];
        out[len - 1 - i] = temp;
    }

    printf("%s\n", out);
    
    fclose(file);
    
    return 0;
}
