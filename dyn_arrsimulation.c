#include <stdio.h>
#include <stdlib.h>

void printArray(int *arr, int size) {
    printf("\nArray Elements: ");
    for(int i=0;i<size;i++)
        printf("%d ",arr[i]);
    printf("\nCurrent Size: %d\n", size);
}

int main() {
    int size = 2;
    int used = 0;
    int *arr = (int*)malloc(size * sizeof(int));

    int choice, value, index;

    while(1) {
        printf("\n===== DYNAMIC ARRAY SIMULATION =====");
        printf("\n1. Insert Element");
        printf("\n2. Delete Element");
        printf("\n3. Update Element");
        printf("\n4. Display Array");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);

        switch(choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);

            if(used == size) {
                size *= 2;
                arr = realloc(arr, size * sizeof(int));
                printf("\n>> Array resized! New size = %d\n", size);
            }

            arr[used] = value;
            used++;
            printf("Inserted %d successfully!\n", value);
            break;

        case 2:
            printf("Enter index to delete: ");
            scanf("%d", &index);

            if(index < 0 || index >= used) {
                printf("Invalid Index!\n");
                break;
            }

            for(int i=index;i<used-1;i++)
                arr[i] = arr[i+1];

            used--;
            printf("Element deleted.\n");
            break;

        case 3:
            printf("Enter index to update: ");
            scanf("%d", &index);

            if(index < 0 || index >= used) {
                printf("Invalid Index!\n");
                break;
            }

            printf("Enter new value: ");
            scanf("%d", &value);
            arr[index] = value;

            printf("Value Updated.\n");
            break;

        case 4:
            printArray(arr, used);
            break;

        case 5:
            free(arr);
            printf("\nExiting...");
            return 0;

        default:
            printf("Invalid Choice! Try again.\n");
        }
    }
}
