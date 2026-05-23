//
// Created by Rafal Nowak on 23/04/2022.
//
#include <stdio.h>
#include "Queue.h"
#define QUEUE_SIZE 5
int queue_table[QUEUE_SIZE] = { 0 };
int queue_front = 0;
int queue_last = 0;
int queue_now = 0;
int isQueueEmpty(void)
{
    return (queue_now == 0) ? 1 : 0;
}

int isQueueFull(void)
{
        return (queue_last == (QUEUE_SIZE - 1)) ? 1 : 0;
}

int Dequeue(void)
{
    if (!isQueueEmpty())
    {
        int val =queue_table[queue_front];
        queue_front= (queue_front +1)%  QUEUE_SIZE;
        queue_now--;
        return val;
    }

    return queue_table[0];
}

int Front(void)
{
    if (!isQueueEmpty())
    {
        return queue_table[queue_front];
    }

    return queue_table[0];
}

void Enqueue(int val)
{
    if (!isQueueFull())
    {
       queue_table[queue_last] = val;
        queue_last = (queue_last +1) %  QUEUE_SIZE;
        queue_now++;
    }
}