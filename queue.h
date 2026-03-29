#ifndef QUEUE_H
#define QUEUE_H
#include <stdio.h>
#include <stdlib.h>
#include "songs.h"

typedef struct QueueNode
{
    int id;
    struct QueueNode *next;
} QueueNode;

extern QueueNode *start;
extern QueueNode *end;

void add_to_last();

void add_to_start();

void print_the_queue();

void delete_from_queue();
#endif