#ifndef CAR_H_
#define CAR_H_

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    char regno[7];
    int year;
}CAR;

typedef struct {
    int antal;
    CAR *cars;
} CAR_DATA;

void genRegNo(char *buffer);
int calculateNextVersion(int j);
int genYear(void);
CAR *Find(CAR_DATA *data, char *regno );
CAR *Find2(CAR_DATA *data, char *regno );
 int compare(const void *s1, const void *s2);

#endif
