//
//  smm_node.c
//  SMMarble
//
//  Created by Juyeop Kim on 2023/11/05.
//

#include "smm_common.h"
#include "smm_object.h"
#include <string.h>

#define MAX_NODENR      100
#define MAX_NODETYPE    7


#define GRADE_AP        0
#define GRADE_A0        1
#define GRADE_AM        2
#define GRADE_BP        3
#define GRADE_B0        4
#define GRADE_BM        5
#define GRADE_CP        6
#define GRADE_C0        7
#define GRADE_CM        8
#define GRADE_DP        9
#define GRADE_D0        10
#define GRADE_DM        11
#define GRADE_F         12





static char smmObj_NodeName[MAX_NODETYPE][MAX_CHARNAME] = {
       "lecture",
       "restaurant",
       "laboratory",
       "home",
       "gotoLab",
       "foodChace",
       "festival"
};

static char smmObj_gradeName[SMMNODE_MAX_GRADE][MAX_CHARNAME] = {
       "A+",
       "A0",
       "A-",
       "B+",
       "B0",
       "B-",
       "C+",
       "C0",
       "C-",
       "D+",
       "D0",
       "D-",
       "F",
};


// structure type definition
 
typedef struct { 
        char name[MAX_CHARNAME];
        int objType;
        int type;
        int credit;
        int energy;
        int grade;
        int typename;
       }smmObj_object_t;

    
           
//object generation
void* smmObj_genObject(char* name, int objType, int type, int credit, int energy, int grade)//1차 영상이랑 다름, 확인 필요  
{
    smmObj_object_t* ptr;
    ptr= (smmObj_object_t*)malloc(sizeof(smmObj_object_t));
    
    strcpy(ptr->name, name); 
    ptr->type = type;
    ptr->objType = objType;
    ptr->credit = credit;
    ptr->energy = energy;
    ptr->grade = grade;
    
    return ((void*)ptr);
}



//member retrieving
char* smmObj_getObjectName(void *ptr)
{
      smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
      
      return (objPtr->name);
}


int smmObj_getObjectType(void *ptr)
{
      smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
      
      return (objPtr->type);  
 
}

int smmObj_getObjectEnergy(void *ptr)
{
    smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    
    return(objPtr->energy);
}


int smmObj_getObjectCredit(void *ptr) 
{
    smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    
    return(objPtr->credit);
}
    
char* smmObj_getTypeName(void *ptr)
{
      smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
      
      return (objPtr->typename);
}


    
int smmObj_getObjectGrade(void *ptr) 
{
    smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    
    return(objPtr->grade);
}
    




#if 0//이건 열어야하나 닫아놔야 하나  
char* smmObj_getNodeName(smmNode_e type)
{
    return smmObj_NodeName[type];
}

char* smmObj_getGradeName(smmGrade_e grade)
{
    return smmObj_GradeName[grade];
}
#endif
