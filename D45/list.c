#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
void add_node(struct node** start) {
        struct node *newnode, *help = *start;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("\nEnter data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    if(*start == NULL) {
        *start = newnode;
    } else {
        while (help->next != NULL)
        {
            help = help->next;
        }
        help->next = newnode;
    }
}

void show(struct node* start){
    if (start == NULL) {
        printf("\nempty list\n");
    }
    else {
            while(start != NULL) {
                printf("\ndata: %d | at: %p | next: %p", start->data, (void*)start, (void*)start->next);
        start = start->next;
    }
    }
}
int main() {
    struct node *head = NULL;
    int choice;
    do
    {
        printf("\nch: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                add_node(&head);
                break;
            case 2:
                show(head);
                break;
            case 3:
                exit(0);
        }
    } while (1);
    
    return 0;
}