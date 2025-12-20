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
#define MAX_GRADE       9

#define SMMNODE_TYPE_LECTURE           0
#define SMMNODE_TYPE_RESTAURANT        1
#define SMMNODE_TYPE_LABORATORY        2
#define SMMNODE_TYPE_HOME              3
#define SMMNODE_TYPE_GOTOLAB           4
#define SMMNODE_TYPE_FOODCHANCE        5
#define SMMNODE_TYPE_FESTIVAL          6


#define GRADE_A+      0
#define GRADE_A0      1
#define GRADE_A-      2
#define GRADE_B+      3
#define GRADE_B0      4
#define GRADE_B-      5
#define GRADE_C+      6
#define GRADE_C0      7
#define GRADE_C-      8
#define GRADE_D+      9
#define GRADE_D0      10
#define GRADE_D-      11
#define GRADE_F       12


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

static int smmObj_nodeNr = 0;

// structure type definition
 
typedef struct { 
        char name[MAX_CHARNAME];
        int objType;
        int type;
        int credit;
        int energy;
        int grade;
       }smmObj_board_t;

//structure instatnce array definition          
static smmObj_board_t smmObj_board[MAX_NODENR];   
    
           
//object generation
void* smmObj_genObject(char* name, int objType, int type, int credit, int energy, int grade)//1차 영상이랑 다름, 확인 필요  
{
    smmObj_object_t* ptr;
    ptr= (smmObj_object_t*)malloc(sizeof(smmObj_object_t));
    
    strcpy(ptr->name, name); 
    ptr->type = type;
    ptr->objType = type;
    ptr->credit = credit;
    ptr->energy = energy;
    
    
    return ((void*)ptr);
}



//member retrieving
char* smmObj_getNodeName(int node_Nr)// name, tyep, credit, energy 불러와야 하는데 왜 name이 2개일까(1차 영상에서 언급) 
{
      smmObj_object_t* objPtr = (smmObj_object_t*)ptr;//12.4.4:18 강의 시청 
      
      return (objPtr->name);// 나중에 변형된 모습 
}


int smmObj_getNodeType(int node_Nr)
{
      return (smmObj_board[node_Nr].type);  

}

int smmObj_getEnergy(int node_Nr)
{
    return(smmObj_energy[node.Nr].energy);
}

char* smmObj_getTypeName(int node_type)
{
      
      return (smmObj_nodeName[node_type]);//.typename 적어야하는건가 
}

int smmObj_getNodeCredit(int node_Nr) 
{
    return(smmObj_credit[node_Nr].credit);
    




#if 0
char* smmObj_getNodeName(smmNode_e type)
{
    return smmObj_NodeName[type];
}

char* smmObj_getGradeName(smmGrade_e grade)
{
    return smmObj_GradeName[grade];
}
#endif
