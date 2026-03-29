#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "songs.h"
// now I'll be saving all the songs in songs.text as ID|song_name|artist_name|duration
Song allSongs[200];
int totalSongs;
char part[4][100];

int toInt(char *s)
{
    int num = 0;
    int i = 0;

    while (s[i] != '\0')
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            num = num * 10 + (s[i] - '0');
        }
        else
        {
            break;
        }
        i++;
    }

    return num;
}

void splitting(char *line, char parts[][100]) {
    int p = 0, i = 0, j = 0;

    while (line[i] != '\0')
    {
        if (line[i] == '|') 
        {
            parts[p][j] = '\0';
            p++; j = 0;
        } 
        else
        {
            parts[p][j++] = line[i];
        }
        i++;
    }
    parts[p][j] = '\0';
}

void loadSongs() {
    FILE *f = fopen("songs.txt", "r");
    if (!f) {
        printf("songs.txt not found!\n");
        return;
    }

    char line[300];
    char parts[4][100];

    while (fgets(line, sizeof(line), f)) {
        line[strcspn(line, "\n")] = 0;  // remove newline
        splitting(line, parts);

        allSongs[totalSongs].id       = toInt(parts[0]);
        strcpy(allSongs[totalSongs].name, parts[1]);
        strcpy(allSongs[totalSongs].artist, parts[2]);
        allSongs[totalSongs].duration = toInt(parts[3]);

        totalSongs++;
    }

    fclose(f);
}

void list_songs() {
    printf("\n%-4s | %-40s | %-25s | %-8s\n",
           "ID", "Song Name", "Artist", "Duration");
    printf("--------------------------------------------------------------------------------------\n");

    for (int i = 0; i < totalSongs; i++) {
        int min = allSongs[i].duration / 60;
        int sec = allSongs[i].duration % 60;

        printf("%-4d | %-40s | %-25s | %02d:%02d\n",
               allSongs[i].id,
               allSongs[i].name,
               allSongs[i].artist,
               min,
               sec);
    }

    printf("--------------------------------------------------------------------------------------\n");
}
