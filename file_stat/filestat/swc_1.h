#ifndef FILESTAT_H
#define FILESTAT_H
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <time.h>

// marco define type file
#define FILETYPE_REG "Regular File"
#define FILETYPE_DIR "Directory"
#define FILETYPE_LNK "Symbolic Link"

// API 

void print_file_info(const char *path);

#endif // FILESTAT_H
