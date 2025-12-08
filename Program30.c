#include<stdio.h>

int main() {
    FILE *file;             
    file = fopen("file.txt", "w");  
    
    if (file == NULL) {     
        printf("Cannot open file\n");
        return 1;           
    }

    fprintf(file, "Hello, this is written to the file.\n"); 

    fclose(file);         
    printf("Text written successfully.\n");  
    return 0;
}
