#include<stdio.h>
#include<stdint.h>
#include<string.h>

#define MAX_BP 10000

typedef struct
{
    char codon[4];
    char aminoacid;
} CodonTranslation;

CodonTranslation codon_table[] = 
{
    {"UUU",'F'}, {"CUU",'L'}, {"AUU",'I'}, {"GUU",'V'},
    {"UUC",'F'}, {"CUC",'L'}, {"AUC",'I'}, {"GUC",'V'},
    {"UUA",'L'}, {"CUA",'L'}, {"AUA",'I'}, {"GUA",'V'},
    {"UUG",'L'}, {"CUG",'L'}, {"AUG",'M'}, {"GUG",'V'},
    {"UCU",'S'}, {"CCU",'P'}, {"ACU",'T'}, {"GCU",'A'},
    {"UCC",'S'}, {"CCC",'P'}, {"ACC",'T'}, {"GCC",'A'},
    {"UCA",'S'}, {"CCA",'P'}, {"ACA",'T'}, {"GCA",'A'},
    {"UCG",'S'}, {"CCG",'P'}, {"ACG",'T'}, {"GCG",'A'},
    {"UAU",'Y'}, {"CAU",'H'}, {"AAU",'N'}, {"GAU",'D'},
    {"UAC",'Y'}, {"CAC",'H'}, {"AAC",'N'}, {"GAC",'D'},
    {"UAA",'\0'}, {"CAA",'Q'}, {"AAA",'K'}, {"GAA",'E'},
    {"UAG",'\0'}, {"CAG",'Q'}, {"AAG",'K'}, {"GAG",'E'},
    {"UGU",'C'}, {"CGU",'R'}, {"AGU",'S'}, {"GGU",'G'},
    {"UGC",'C'}, {"CGC",'R'}, {"AGC",'S'}, {"GGC",'G'},
    {"UGA",'\0'}, {"CGA",'R'}, {"AGA",'R'}, {"GGA",'G'},
    {"UGG",'W'}, {"CGG",'R'}, {"AGG",'R'}, {"GGG",'G'}
};

char codon_to_aminoacid(char x, char y, char z)
{
    char codon[4] = {x, y, z, '\0'};

    for(size_t i = 0; i < sizeof(codon_table) / sizeof(codon_table[0]); i++)
    {
        if(strcmp(codon, codon_table[i].codon) == 0)
        {
            return codon_table[i].aminoacid;
        }
    }

    return '\0';
}

int main()
{
    FILE *file = fopen("rosalind_prot.txt", "r");
    if(!file) return -1;

    char rna[MAX_BP];

    if(fgets(rna, sizeof rna, file))
    {
        rna[strcspn(rna, "\r\n")] = '\0';
        printf("rna : %s\n", rna);

        for(int i = 0; rna[i] != '\0'; i+=3)
        {
            char x = rna[i];
            char y = rna[i+1];
            char z = rna[i+2];
            char aa = codon_to_aminoacid(x, y, z);
            
            if(aa == '\0')
            {
                printf("\n");
                return -1;
            }    

            printf("%c", aa);
        }
    }

    fclose(file);

    return 0;
}
