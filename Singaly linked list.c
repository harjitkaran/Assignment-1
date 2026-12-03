#include <stdio.h>
#include <stdlib.h>

struct karan
{
    int harjit;
    struct karan *b;
};

struct karan *a = NULL;

int count()
{
    int n = 0;
    struct karan *karan = a;

    while(karan != NULL)
    {
        n++;
        karan = karan->b;
    }
    return n;
}

void insert()
{
    struct karan *harjit, *karan;
    int pos, i, n = count();

    printf("Enter position (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if(pos < 1 || pos > n + 1)
    {
        printf("Invalid position\n");
        return;
    }

    harjit = (struct karan*)malloc(sizeof(struct karan));

    if(harjit == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &harjit->harjit);

    if(pos == 1)
    {
        harjit->b = a;
        a = harjit;
    }
    else
    {
        karan = a;

        for(i = 1; i < pos - 1; i++)
            karan = karan->b;

        harjit->b = karan->b;
        karan->b = harjit;
    }
}

void display()
{
    struct karan *karan = a;

    if(karan == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while(karan != NULL)
    {
        printf("%d -> ", karan->harjit);
        karan = karan->b;
    }

    printf("NULL\n");
}

void delete_node()
{
    struct karan *karan, *harjit = NULL;
    int pos, i, n = count();

    if(a == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter position (1 to %d): ", n);
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return;
    }

    karan = a;

    for(i = 1; i < pos; i++)
    {
        harjit = karan;
        karan = karan->b;
    }

    if(harjit == NULL)
        a = karan->b;
    else
        harjit->b = karan->b;

    free(karan);

    printf("Node deleted successfully\n");
}

int main()
{
    int karan;

    while(1)
    {
        printf("\n1. Insert Node");
        printf("\n2. Display List");
        printf("\n3. Delete Node");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &karan);

        switch(karan)
        {
            case 1: insert();       break;
            case 2: display();      break;
            case 3: delete_node();  break;
            case 4:
                printf("Exiting the program...\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
