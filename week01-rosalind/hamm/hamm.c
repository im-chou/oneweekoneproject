#include<stdio.h>

int main()
{
    FILE *file = fopen("rosalind_hamm.txt", "r");
    if(!file) return -1;

    char lines[2][1000];
    int distance_hamm = 0;

    while(fgets(lines[0], 1000, file) && fgets(lines[1], 1000, file))
    {
        int i = 0;
        while(lines[0][i] != '\n')
        {
            if(lines[0][i] != lines[1][i])
            {
                distance_hamm++;
            }
            i++;
        }
    }
    
    printf("distance : %d\n", distance_hamm);
    fclose(file);
    
    return 0;
}
