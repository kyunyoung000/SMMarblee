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


#define GRADE_A+        0
#define GRADE_A0        1
#define GRADE_A-        2
#define GRADE_B+        3
#define GRADE_B0        4
#define GRADE_B-        5
#define GRADE_C+        6
#define GRADE_C0        7
#define GRADE_C-        8
#define GRADE_D+        9
#define GRADE_D0        10
#define GRADE_D-        11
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

static char smmObj_gradeName[MAX_GRADE][MAX_CHARNAME] = {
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

char* smmObj_getTypeName(void *ptr)
{
      smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
      
      return (objPtr->typename);
}

int smmObj_getObjectCredit(void *ptr) 
{
    smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    
    return(objPtr->credit);
}
    
int smmObj_getObjectobjType(void *ptr) 
{
    smmObj_object_t* objPtr = (smmObj_object_t*)ptr;
    
    return(objPtr->objType);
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
