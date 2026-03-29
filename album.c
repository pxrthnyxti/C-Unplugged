#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "album.h"
#include "songs.h"
Album allAlbums[MAX_ALBUMS];
int totalAlbums = 0;

void loadAlbums()
{
    FILE *fp = fopen("albums.txt", "r");

    if (!fp)
    {
        printf("NIGGA ALBUMS NOT FOUND\n");
        return;
    }

    char line[500];
    totalAlbums = 0;

    while (fgets(line, sizeof(line), fp))
    {
        line[strcspn(line, "\n")] = '\0';

        if (strlen(line) == 0)
            continue;

        if (totalAlbums >= MAX_ALBUMS)
        {
            printf("BRO CALM DOWN HOW MANY MORE ALBUMS WILL YOU ADD!\n");
            break;
        }

        char *albumName = strtok(line, "|");
        char *songList = strtok(NULL, "|");

        if (!albumName || !songList)
        {
            printf("INVALID ALBUM ENTRY\n");
            continue;
        }

        Album *alb = &allAlbums[totalAlbums];
        strcpy(alb->name, albumName);
        alb->count = 0;

        char *tok = strtok(songList, " ");
        while (tok != NULL)
        {
            if (alb->count < MAX_ALBUM_SONGS)
            {
                alb->indexes[alb->count++] = toInt(tok);
            }
            tok = strtok(NULL, " ");
        }

        totalAlbums++;
    }

    fclose(fp);
}

void listAlbums() {
    if (totalAlbums == 0) {
        printf("No albums available.\n");
        return;
    }

    printf("\n--- ALBUMS ---\n");

    for (int i = 0; i < totalAlbums; i++) {
        Album *alb = &allAlbums[i];

        printf("%d. %s -> ", i + 1, alb->name);

        for (int j = 0; j < alb->count; j++) {
            printf("%d", alb->indexes[j]);
            if (j < alb->count - 1)
                printf(" ");
        }

        printf("\n");
    }
}


void addAlbum() {
    if (totalAlbums >= MAX_ALBUMS) {
        printf("SORRY BRO MAX ALBUMS:/!\n");
        return;
    }

    Album *alb = &allAlbums[totalAlbums];

    printf("Enter album name: ");
    fgets(alb->name, sizeof(alb->name), stdin);
    //REMOVES LAST CHAR
    alb->name[strcspn(alb->name, "\n")] = '\0';

    list_songs();

    printf("Enter song indexes (space separated): ");

    char ix[300];
    fgets(ix, sizeof(ix), stdin);

    // remove trailing newline
    ix[strcspn(ix, "\n")] = '\0';

    // distinction bw the indexes and spaces
    alb->count = 0;
    char *tok = strtok(ix, " ");
    while (tok != NULL) {
        alb->indexes[alb->count++] = toInt(tok);
        tok = strtok(NULL, " ");
    }

    totalAlbums++;

    // adding changes to the file
    FILE *fp = fopen("albums.txt", "a");
    if (!fp) {
        printf("Error opening albums.txt!\n");
        return;
    }

    fprintf(fp, "%s|", alb->name);
    for (int i = 0; i < alb->count; i++) {
        fprintf(fp, "%d", alb->indexes[i]);
        if (i < alb->count - 1)
            fprintf(fp, " ");
    }
    fprintf(fp, "\n");

    fclose(fp);

    printf("Album added!\n");
}
void rewriteAlbumsFile() {
    FILE *fp = fopen("albums.txt", "w");
    if (!fp) {
        printf("Error opening albums.txt for writing.\n");
        return;
    }

    for (int i = 0; i < totalAlbums; i++) {
        Album *alb = &allAlbums[i];
        fprintf(fp, "%s|", alb->name);

        for (int j = 0; j < alb->count; j++) {
            fprintf(fp, "%d", alb->indexes[j]);
            if (j < alb->count - 1)
                fprintf(fp, " ");
        }
        fprintf(fp, "\n");
    }

    fclose(fp);
}

void addSongToAlbum() {
    if (totalAlbums == 0) {
        printf("No albums available.\n");
        return;
    }

    listAlbums(); 

    int albumNumber;
    printf("Enter album number: ");
    scanf("%d", &albumNumber);
    getchar();
    albumNumber--;  
    // convert to 0-based index


    if (albumNumber < 0 || albumNumber >= totalAlbums) {
        printf("BRO WRONG INDEX\n");
        return;
    }
    
    list_songs();
    int newIndex;
    printf("Enter song index to add: ");
    scanf("%d", &newIndex);
    getchar();

    Album *alb = &allAlbums[albumNumber];
    alb->indexes[alb->count++] = newIndex;

    if (alb->count >= MAX_ALBUM_SONGS) {
    printf("BRO MAX SONGS FOR THIS ALBUM REACHED\n");
    return;
}
    rewriteAlbumsFile();

    printf("Song %d added to album '%s'!\n", newIndex, alb->name);
}
void viewAlbumSongs() {
    if (totalAlbums == 0) {
        printf("No albums available.\n");
        return;
    }

    listAlbums(); 

    int albumNumber;
    printf("Select album number: ");
    scanf("%d", &albumNumber);
    getchar();  
    albumNumber--;

    if (albumNumber < 0 || albumNumber >= totalAlbums) {
        printf("Invalid album number.\n");
        return;
    }

    Album *alb = &allAlbums[albumNumber];

    if (alb->count == 0) {
        printf("This album has no songs.\n");
        return;
    }

    printf("\nSongs in album: %s\n", alb->name);
    printf("%-4s | %-40s | %-25s | %-8s\n",
           "ID", "Song Name", "Artist", "Duration");
    printf("--------------------------------------------------------------------------------------\n");

    for (int i = 0; i < alb->count; i++) {
        int songID = alb->indexes[i];

        for (int j = 0; j < totalSongs; j++) {
            if (allSongs[j].id == songID) {
                int min = allSongs[j].duration / 60;
                int sec = allSongs[j].duration % 60;

                printf("%-4d | %-40s | %-25s | %02d:%02d\n",
                       allSongs[j].id,
                       allSongs[j].name,
                       allSongs[j].artist,
                       min,
                       sec);
                break;
            }
        }
    }

    printf("--------------------------------------------------------------------------------------\n");
}
