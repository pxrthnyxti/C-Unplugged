all:
	gcc main.c songs.c album.c queue.c -o c_unplugged

clean:
	rm -f c_unplugged
