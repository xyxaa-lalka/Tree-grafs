#include "utils.h"
#include <sys/time.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h> 

enum { buf_size = 64 };

static struct timeval before, after;

void start_timer()
{
    memset(&before, 0, sizeof(struct timeval));
    memset(&after, 0, sizeof(struct timeval));
	gettimeofday(&before, NULL);
}

void end_timer()
{
	gettimeofday(&after, NULL);
}

void read_from_file(const char* path, int** array, int* size)
{
	int i;
	FILE* fd;
	char buf[buf_size];
	*size = 0;
	fd = fopen(path, "r");
	if(!fd) 
		exit(1);
	while(fgets(buf, buf_size, fd)) 
		(*size)++;
	fseek(fd, 0, SEEK_SET);
	*array = calloc(sizeof(int), *size);
	for(i = 0; i < *size && fgets(buf, buf_size, fd); i++)
		(*array)[i] = atoi(buf);
	fclose(fd);
}
void sorted_rename(const char* name, char* s_name)
{
	for( ; *name != '.'; name++, s_name++)
		*s_name = *name;
	strcpy(s_name, "-s.txt");
}
void print_to_file(const char* path, int* array, int size)
{
	int i;
	FILE* fd;
	fd = fopen(path, "w");
	if(!fd)
		exit(2);
	for(i = 0; i < size; i++) {
		fprintf(fd, "%d\n", array[i]);
	}
	fclose(fd);
}

double get_res()
{
	char buf[buf_size];
	const int s_msec = 1000;
	double msec_time;
	long second = after.tv_sec - before.tv_sec;
	long u_second = after.tv_usec - before.tv_usec;
	if(u_second < 0) {
		second--;
		u_second *= -1;
	}
	sprintf(buf, "%ld.%06ld", second, u_second);
	msec_time = strtod(buf, NULL) * s_msec;
	return msec_time;	
}
