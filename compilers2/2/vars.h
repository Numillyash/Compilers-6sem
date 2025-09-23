#include <stdlib.h>

typedef struct Node
{
    int level;
    char *var;
    struct Node *next;
} Node;

void push_var(Node **head, int data, char* var)
{
    Node *tmp = (Node*)malloc(sizeof(Node));
    tmp->level = data;
    tmp->var = var;
    tmp->next = (*head);
    (*head) = tmp;
}

void pop_var(Node **head)
{
    Node* prev = NULL;
    if (head == NULL)
    {
        exit(-1);
    }
    prev = (*head);
    (*head) = (*head)->next;
	
	free(prev->var);    
	free(prev);
}

void delete_level(Node **head, int level)
{
	while((*head)->level == level && (*head)->next)
    {
        pop_var(head);
	}
	if ((*head)->level == level) 
        pop_var(head);
}

int search(Node *head, char* var)
{
	while (head)
    {
        if (strlen(head->var) == strlen(var))
        {
            if (!strcmp(head->var, var))
                return 1;
        }
        head = head->next;
    }	
	return 0;
}