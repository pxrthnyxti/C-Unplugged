#include <stdio.h>
#include "basics.h"
int main()
{   
    loadSongs();
    loadAlbums();
    show_intro();
    while(1)
    {
        input();
    }
    return 0;
}