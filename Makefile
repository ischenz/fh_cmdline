fh_cmdline_example: cmdline.c example.c
	$(CC) -Wall -W -Os -g -o cmdline cmdline.c linenoise.c example.c

clean:
	rm -f cmdline