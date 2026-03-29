#ifndef ALBUM_H
#define ALBUM_H

#define MAX_ALBUMS 100
#define MAX_ALBUM_SONGS 100

typedef struct {
    char name[100];
    int indexes[MAX_ALBUM_SONGS];
    int count;
} Album;

void loadAlbums();
void listAlbums();
void addAlbum();
void addSongToAlbum();
void viewAlbumSongs();

#endif
