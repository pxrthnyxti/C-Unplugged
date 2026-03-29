#ifndef SONGS_H
#define SONGS_H

typedef struct {
    int id;
    char name[100];
    char artist[100];
    int duration;
}Song;

extern Song allSongs[200];
extern int totalSongs;
extern char part[4][100];

int toInt(char *s);
void loadSongs();
void list_songs();

#endif
