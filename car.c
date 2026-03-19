#include "car.h"


void genRegNo(char *buffer){
    buffer[0] =  'A' + (rand() % 26);
    buffer[1] =  'A' + (rand() % 26);
    buffer[2] =  'A' + (rand() % 26);
    buffer[3] =  '0' + (rand() % 10);
    buffer[4] =  '0' + (rand() % 10);
    buffer[5] =  '0' + (rand() % 10);
    buffer[6] =  0;
}

int calculateNextVersion(int j){
    if(j == 12 || j < 0){
        return j+10;
    }
    return j+1;
}

int genYear(void){
    return rand()%(2023-1990) + 1990;
}

 CAR *Find(CAR_DATA *data, char *regno ){
    CAR *find  = NULL;
    for(int i = 0; i < data->antal;i++)
    {
        if(!strcmp(regno,data->cars[i].regno)){
            find = &data->cars[i];
            return find;
        }
    }
    return find;
 } 

 CAR *Find2(CAR_DATA *data, char *regno ){
    for(int i = 0; i < data->antal;i++)
    {
        int compare = strcmp(regno,data->cars[i].regno);
        if(compare == 0) return &data->cars[i];
        if(compare<0) return NULL;
    }
    return NULL;
 } 


 int compare(const void *s1, const void *s2)
{
  CAR *e1 = (CAR *)s1;
  CAR *e2 = (CAR *)s2;
  return strcmp(e1->regno, e2->regno);
}
