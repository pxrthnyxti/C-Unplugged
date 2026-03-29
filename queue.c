#include <stdio.h>
#include <stdlib.h>
#include "songs.h"
#include "queue.h"

QueueNode *start = NULL;QueueNode *end = NULL;
void add_to_last()
{
    printf("ENTER WHICH SONG YOU WANNA ADD TO THE QUEUE : ");
    int index;
    scanf("%d", &index);
    if(index<1 || index > totalSongs)
    {printf("WRONG INDEXES MY G\n");
    return;
    }
    QueueNode *new_node = malloc(sizeof(QueueNode));
    new_node->id = index;
    new_node->next = NULL;
    if (start == NULL && end == NULL)
    {
        start = new_node;
        end = new_node;
    }
    else
    {
        end->next = new_node;
        end = new_node;
    }
}

void add_to_start()
{
    printf("ENTER WHICH SONG YOU WANNA START THE QUEUE WITH : ");
    int index;
    scanf("%d", &index);
    if(index<1 || index > totalSongs)
    {printf("WRONG INDEXES MY G\n");
    return;
    }
    QueueNode *new_node = malloc(sizeof(QueueNode));
    new_node->id = index;
    new_node->next = NULL;
    if (start == NULL && end == NULL)
    {
        start = new_node;
        end = new_node;
    }
    else
    {
        new_node->next = start;
        start = new_node;
    }
}

void print_the_queue()
{
    QueueNode *temp = start;
    if (start == NULL)
    {
        printf("NO SONGS IN QUEUE NIGGA\n");
        return;
    }
    else
    {
        printf("\n%-4s | %-40s | %-25s | %-8s\n", "ID", "Song Name", "Artist", "Duration");
        QueueNode *temp = start;
        printf("--------------------------------------------------------------------------------------\n");
        while (temp != NULL)
        {
            for (int i = 0; i < totalSongs; i++)
            {
                if (allSongs[i].id == temp->id)
                {
                    int min = allSongs[i].duration / 60;
                    int sec = allSongs[i].duration % 60;

                    printf("%-4d | %-40s | %-25s | %02d:%02d\n",
                           allSongs[i].id,
                           allSongs[i].name,
                           allSongs[i].artist,
                           min,
                           sec);
                    break;
                }
            }
        temp = temp -> next;
        }
        printf("--------------------------------------------------------------------------------------\n");
    }
}

void delete_from_queue()
{
    print_the_queue();
    printf("ENTER THE SONG NUMBER THAT YOU WANNA DELETE : ");
    int index ;
    scanf("%d", &index);

    QueueNode *temp = start;

}
