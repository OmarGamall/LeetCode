#include <stdbool.h>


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
} StackEntryType_t;

/*stack type (ADT)*/
typedef struct
{
    void *stack_data;
    int stack_size;
    int sp;
    StackEntryType_t EntryType;
} stack_t;


/*Function used to creat the stack by initialize the stack pointer and stack size */
void Stack_Creat(stack_t *stack, StackEntryType_t StackEntryType, int size)
{
    stack->sp = 0; // start stack pointer with 0
    stack->stack_size = size;
    stack->EntryType = StackEntryType;
    switch (StackEntryType)
    {
    case CHAR:
        stack->stack_data = (char *)calloc(size, sizeof(char));
        break;

    case SHORT:
        stack->stack_data = (short *)calloc(size, sizeof(short));
        break;

    case INT:
        stack->stack_data = (int *)calloc(size, sizeof(int));
        break;

    case FLOAT:
        stack->stack_data = (float *)calloc(size, sizeof(float));
        break;

    default:
        break;
    }
}

stack_status_t Stack_GetStatus(stack_t *stack)
{
    if ((stack->sp) >= (stack->stack_size))
    {
        // stack is full can't push data
        return STACK_FULL;
    }
    else if ((stack->sp) == 0)
    {
        // stack is empty cant push data
        return STACK_EMPTY;
    }
    else
    {
        return STACK_OK;
    }
}

void Stack_Delete(stack_t *stack)
{
    free(stack->stack_data);
    stack->sp = 0;
    stack->stack_size = 0;
}

stack_status_t StackPush(stack_t *stack, void *data)
{
    if ((stack->sp) >= (stack->stack_size))
    {
        // stack is full can't push data
        return STACK_FULL;
    }
    else
    {
        switch (stack->EntryType)
        {
        case CHAR:
            ((char *)stack->stack_data)[stack->sp] = *(char *)data; // push the data in the available location
            (stack->sp)++;                                          // update the stack pointer to points to the next available location
            break;

        case SHORT:
            ((short *)stack->stack_data)[stack->sp] = *(short *)data; // push the data in the available location
            (stack->sp)++;                                            // update the stack pointer to points to the next available location
            break;

        case INT:
            ((int *)stack->stack_data)[stack->sp] = *(int *)data; // push the data in the available location
            (stack->sp)++;                                        // update the stack pointer to points to the next available location
            break;

        case FLOAT:
            ((float *)stack->stack_data)[stack->sp] = *(float *)data; // push the data in the available location
            (stack->sp)++;                                            // update the stack pointer to points to the next available location
            break;

        default:
            break;
        }
        return DONE;
    }
}

stack_status_t StackPop(stack_t *stack, void *data)
{
    if ((stack->sp) == 0)
    {
        // stack is empty cant push data
        return STACK_EMPTY;
    }

    else
    {
        switch (stack->EntryType)
        {
        case CHAR:
            (stack->sp)--;                                          // free first item address
            *(char *)data = ((char *)stack->stack_data)[stack->sp]; // pop the first item
            break;

        case SHORT:
            (stack->sp)--;                                            // free first item address
            *(short *)data = ((short *)stack->stack_data)[stack->sp]; // pop the first item
            break;

        case INT:
            (stack->sp)--;                                        // free first item address
            *(int *)data = ((int *)stack->stack_data)[stack->sp]; // pop the first item
            break;

        case FLOAT:
            (stack->sp)--;                                            // free first item address
            *(float *)data = ((float *)stack->stack_data)[stack->sp]; // pop the first item
            break;

        default:
            break;
        }
        return DONE;
    }
}

/*function used to return stack top value*/
void Stack_GetTop(stack_t *stack, void *data)
{
    switch (stack->EntryType)
    {
    case CHAR:
        *((char *)data) = ((char *)stack->stack_data)[stack->sp - 1];
        break;

    case SHORT:
        *((short *)data) = ((short *)stack->stack_data)[stack->sp - 1];
        break;

    case INT:
        *((int *)data) = ((int *)stack->stack_data)[stack->sp - 1];
        break;

    case FLOAT:
        *((float *)data) = ((float *)stack->stack_data)[stack->sp - 1];
        break;

    default:
        break;
    }
}


#define Balanced 1
#define Unbalanced 0

int CheckPairs(char p1, char p2)
{
    if (p1 == '(' && p2 == ')')
        return Balanced;
    else if (p1 == '{' && p2 == '}')
        return Balanced;
    else if (p1 == '[' && p2 == ']')
        return Balanced;
    else
        return Unbalanced;
}

char CheckExpressionBracess(char *Str)
{
    stack_t Local_Stack;
    char Local_Char;
    char PopGarbage;
    Stack_Creat(&Local_Stack, CHAR,10005);
    for (int i = 0; Str[i]; i++)
    {
        if (Str[i] == '(' || Str[i] == '{' || Str[i] == '[')
        {
            // push it into stack
            StackPush(&Local_Stack, &Str[i]);
        }
        else if (Str[i] == ')' || Str[i] == '}' || Str[i] == ']')
        {
            if (Stack_GetStatus(&Local_Stack) != STACK_EMPTY)
            {
                Stack_GetTop(&Local_Stack, &Local_Char);
                if (CheckPairs(Local_Char, Str[i]) == Balanced)
                {
                    // Then Pop it from the stack
                    StackPop(&Local_Stack, &PopGarbage);
                }
                else
                {
                    return Unbalanced;
                }
            }
            else
            {
                return Unbalanced;
            }
        }
        else
        {
            // Do nothing
        }
    }

    // Check for stack
    if (Stack_GetStatus(&Local_Stack) == STACK_EMPTY)
    {
        return Balanced;
    }
    else
    {
        return Unbalanced;
    }
    Stack_Delete(&Local_Stack);
}

bool isValid(char * str)
{
    bool state = CheckExpressionBracess(str);
    return state;
}




