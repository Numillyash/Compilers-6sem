#include <stdlib.h>

typedef struct Stack
{
    int value;
    struct Stack *next;
} Stack;

void PushLable(Stack **head, int data)
{
    Stack *tmp = (Stack*)malloc(sizeof(Node));
    tmp->value = data;
    tmp->next = (*head);
    (*head) = tmp;
}

int PopLable(Stack **head)
{
    Stack* prev = NULL;
    int val;
    if (head == NULL)
    {
        exit(-1);
    }
    prev = (*head);
	val = (*head)->value;
    (*head) = (*head)->next;  
	free(prev);
	return val;
}