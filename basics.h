#ifndef BASICS_H
#define BASICS_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "album.h"
#include "songs.h"
#include "queue.h"
// now i wanna design a page that will show the help page
void show_intro()
{
    printf("\n");
    printf("╔══════════════════════════════════════════════════════════════╗\n");
    printf("║                   C-Unplugged Music App                      ║\n");
    printf("╠══════════════════════════════════════════════════════════════╣\n");
    printf("║ Welcome to C-UNPLUGGED : ,                                   ║\n");
    printf("║  ----------------------------------------------------------  ║\n");
    printf("║   1.        → View all saved songs                           ║\n");
    printf("║   2.        → add to starting of the queue                   ║\n");
    printf("║   3.        → add to end of the queue                        ║\n");
    printf("║   4.        → print the queue                                ║\n");
    printf("║   5.        → add album                                      ║\n");
    printf("║   6.        → add song to an album                           ║\n");
    printf("║   7.        → list albums                                    ║\n");
    printf("║   8.        → view songs in an album                         ║\n");
    printf("║   9.        → show help section                              ║\n");
    printf("║   10.       → exit                                           ║\n");
    printf("╚══════════════════════════════════════════════════════════════╝\n");
    printf("\n");
}
void input()
{
    int command;
    printf("YOUR WISH IS MY COMMAND 🛐 :");
    scanf("%d", &command);
    getchar();
    if (command == 1)
        list_songs();
    if (command == 2)
        add_to_start();
    if(command == 3)
        add_to_last();
    if(command == 4)
        print_the_queue();
    if (command == 5)
        addAlbum();
    if(command == 6)
        addSongToAlbum();
    if(command == 7)
        listAlbums();
    if(command == 8)
        viewAlbumSongs();
    if (command == 9)
        show_intro();
    if(command == 10)
        exit(0);
}

#endif