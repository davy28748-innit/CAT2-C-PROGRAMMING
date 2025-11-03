#include <stdio.h>

void createInputFile() {
    FILE *file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error creating input file!\n");
        return;
    }
    
    int num;
    printf("Enter 10 integers:\n");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }
    fclose(file);
    printf("Input file created successfully.\n");
}

void processData() {
    FILE *input = fopen("input.txt", "r");
    FILE *output = fopen("output.txt", "w");
    
    if (input == NULL || output == NULL) {
        printf("Error opening files for processing!\n");
        return;
    }
    
    int sum = 0, count = 0, num;
    while(fscanf(input, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    
    float average = (float)sum / count;
    fprintf(output, "Sum: %d\nAverage: %.2f", sum, average);
    
    fclose(input);
    fclose(output);
    printf("Data processed successfully.\n");
}

void displayFiles() {
    FILE *input = fopen("input.txt", "r");
    FILE *output = fopen("output.txt", "r");
    
    if (input == NULL || output == NULL) {
        printf("Error opening files for display!\n");
        return;
    }
    
    int num;
    printf("\nInput file contents:\n");
    while(fscanf(input, "%d", &num) != EOF) {
        printf("%d ", num);
    }
    
    char line[100];
    printf("\n\nOutput file contents:\n");
    while(fgets(line, sizeof(line), output) != NULL) {
        printf("%s", line);
    }
    
    fclose(input);
    fclose(output);
}

int main() {
    createInputFile();
    processData();
    displayFiles();
    return 0;
}