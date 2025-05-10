#!/bin/sh

clear;
gcc utils.c -Wall -g -c
gcc cmem.c -Wall -g -c
gcc queue.c -Wall -g -c
gcc tree.c -Wall -g -c 
gcc main.c *.o -Wall -g -lm -o tree

rm *.o
