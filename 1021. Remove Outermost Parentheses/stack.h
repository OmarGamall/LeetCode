#ifndef STACK_H_
#define STACK_H_

typedef enum
{
    DONE,
    STACK_OK,
    STACK_FULL,
    STACK_EMPTY
} stack_status_t;


typedef enum
{
    CHAR,
    INT,
    SHORT,
    FLOAT
} StackEntry_t;

/*stack type (ADT)*/
typedef struct
{
    void *stack_data;
    int stack_size;
    int sp;
    StackEntry_t EntryType;
} stack_t;

/*stack type acessing methods*/
void Stack_Creat(stack_t *stack, StackEntry_t StackEntryType, int size);

stack_status_t Stack_GetStatus(stack_t *stack);
void Stack_Delete(stack_t *stack);
stack_status_t StackPush(stack_t *stack, void *data);
stack_status_t StackPop(stack_t *stack, void *data);
stack_status_t Stack_GetTop(stack_t *stack, void *data);


#endif /* STACK_H_ */