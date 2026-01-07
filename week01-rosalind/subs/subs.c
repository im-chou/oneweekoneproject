#include<stdio.h>
#include<string.h>

#define MAX_BP 1000

int main()
{
    FILE *file = fopen("rosalind_subs.txt", "r");
    if(!file) return -1;

    char line[2][MAX_BP];

    while(fgets(line[0], MAX_BP, file) && fgets(line[1], MAX_BP, file))
    {
        size_t len = strlen(line[0]) - 1;
        size_t slen = strlen(line[1]);

        for(int i = 0; i < len - slen - 1; i++)
        {
            int count = 0;
        
            for(int k = 0; k < slen; k++)
            {
                if(line[0][i+k] == line[1][k])
                {
                    count++;
                }
            }
        
            if(slen == count)
            {
                printf("%d ", i+1);
            }
        }
    }

    printf("\n");

    fclose(file);

    return 0;
}
