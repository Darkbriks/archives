#ifndef _STDES_H
#define _STDES_H

#include <stdlib.h>
#include <unistd.h>

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 10
#endif

typedef struct IOBUF_FILE
{
    int file_descriptor;
    char buffer[BUFFER_SIZE];
    char* start_buff;
    char* end_buff;
    int empty;
    char mode;
} IOBUF_FILE;

/* ----------------------------------------------------------*/
/* Interface utilisateur bibliothèque d'entrées/sorties      */
/* ----------------------------------------------------------*/
IOBUF_FILE* iobuf_open(char* nom, char mode);
int iobuf_close(IOBUF_FILE* f);
int iobuf_read(void* p, unsigned int taille, unsigned int nbelem, IOBUF_FILE * f);
int iobuf_write(void* p, unsigned int taille, unsigned int nbelem, IOBUF_FILE * f);

int iobuf_fprintf(IOBUF_FILE* fp, char* format, ...);
int iobuf_fscanf(IOBUF_FILE* fp, char* format, ...);

ssize_t iobuf_flush(IOBUF_FILE* f);
ssize_t iobuf_fill(IOBUF_FILE* f);

char *itos(int value, int base);

#endif
