//
//  main.c
//  SMMarble
//
//  Created by Juyeop Kim on 2023/11/05.
// 

#include <time.h>
#include <string.h>
#include "smm_object.h"
#include "smm_database.h"
#include "smm_common.h"

#define BOARDFILEPATH "marbleBoardConfig.txt"
#define FOODFILEPATH "marbleFoodConfig.txt"
#define FESTFILEPATH "marbleFestivalConfig.txt"


//board configuration parameters

static int board_nr;
static int food_nr;
static int festival_nr;
static int player_nr;


typedef struct{
        char name[MAX_CHARNAME];
        int pos;
        int credit;
        int energy;
        }player_t;
        
player_t players[MAX_PLAYER];
 
 

void generatePlayers(int n, int initEnergy);// generate a new player
void printPlayerStatus(void);// print all player status at the beginning of each turn 




//function prototypes
#if 0
int isGraduated(void); //check if any player is graduated
void printGrades(int player); //print grade history of the player
float calcAverageGrade(int player); //calculate average grade of the player
smmGrade_e takeLecture(int player, char *lectureName, int credit); //take the lecture (insert a grade of the player)
void printGrades(int player); //print all the grade history of the player
#endif

void* findGrade(int player, char *lectureName)//find the grade from the player's grade history
{
      int size = smmdb_len(LISTNO_OFFSET_GRADE+player);
      int i;
      
      for(i=0; i<size; i++)
      {
               void *ptr = smmdb_getData(LISTNO_OFFSET_GRADE+player,i);
               if (strcmp(smmObj_getObjectName(ptr), lectureName) == 0)
               {
                                                     return ptr;
               }
      } 
      
      return NULL;
} 

int isGraduated(void)// check if any player is graduated
{
    int i;
    for (i=0; i<smm_player_nr; i++)
    {
        

void goFoward(int player, int step)//make player go "step" steps on the board(check if player is graduated)   
{
     int i;
     void *ptr;
     
     ptr = smmdb_getData(LISTNO_NODE, smm_players[player].pos);//함수 이름 확인  
     printf("start from %i(%s) (%i)\n", smm_players[player].pos, smmObj_getObjName(smm_players[player].pos), smmObj_getObjectName(ptr),step);
     
     for(i=0; i<step; i++)
     {
              player_pos[player] = (player_pos[player] + 1)%board_nr;
              printf(" => moved to %i(%s)\n", player_pos[player], smmObj_getNodeName(player_pos[player]));
     }
}

void printPlayerStatus(void)
{
     int i;
     for (i=0; i<player_nr; i++)
     {
         printf("%s - position: %i(%s), credit:%i, energy: %i\n", smm_players[i].name, 
         smm_players[i].pos, smmObj_getNodeName(smm_players[i].pos), smm_players[i].credit, smm_players[i].energy);
     }
}

void generatePlayers(int n, int initEnergy) //generate a new player
{
     int i;
     
     smm_players = (smm_player_t*)malloc(n*sizeof(smm_player_t));
     for(i=0; i<n; i++)
     {
              smm_players[i].pos = 0;//0번 = 우리집에서부터 시작 
              smm_players[i].credit = 0;//0학점에서부터 시작   
              smm_players[i].energy = initEnergy;//초기에너지(매개변수로) 
              smm_players[i].flag_graduated = 0;
              
              
              printf("Input %i-th player name :");
              scanf("%s", &smm_players[i][0]);
              fflush(stdin);
     }
}
              

   
              
int rolldie(int player)
{
    char c;
    printf(" Press any key to roll a die (press g to see grade): ");
    c = getchar();
    fflush(stdin);
    
#if 1
    if (c == 'g')
        printGrades(player);
#endif
    
    return (rand()%MAX_DIE + 1);
}

#if 0
//action code when a player stays at a node
void actionNode(int player)
{
    void *ptr = smmdb_getData(LISTNO_NODE, smm_players[player].pos);
    
    int type = smmObj_getNodeType(smm_players[player].pos);
    int credit = smmObj_getNodeCredit(smm_players[player].pos);
    int energy = smmObj_getNodeEnergy(smm_players[player].pos);
    int grade;
    void gradePtr;
    
    ptrintf(" --> player%i pos : %i, type : %s, credit : %i, energy : %i\n", player, smm_players[player].pos, smmObj_getTypeName(type), credit, energy);
    
    switch(type)
    {
    
        case SMMNODE_TYPE_LECTURE;
        if(findGrade(,) == NULL)
        {
             smm_players[player].credit += credit;
             smm_players[player].energy -= energy;
             
             grade = rand()%SMMNODE_MAX_GRADE;
             
             gradePtr = smmObj_genObject()
             
             smmObj_genObject(char* name, SMMNODE, OBJTYPE_GRADE, type, credit, energy, grade);
        }
        break;
             
        case SMMNODE_TYPE_RESTAURANT;
             
             break;
             
        case SMMNODE_TYPE_LABORATORY;
             break;
             
        case SMMNODE_TYPE_HOME;
             break;
        
        case SMMNODE_TYPE_GOTOLAB;
             break;
             
        case SMMNODE_TYPE_FOOODCHANCE;
             break;
             
        case SMMNODE_TYPE_FESTIVAL;
             break;
        
        //case lecture:
        default:
            break;
    }
}
#endif


int main(int argc, const char * argv[]) {
    
    FILE* fp;
    char name[MAX_CHARNAME];
    int type;
    int credit;
    int energy;
    int cnt;
    int turn;
    
    smm_board_nr = 0;
    smm_food_nr = 0;
    smm_festival_nr = 0;
    
    srand(time(NULL));
    
    
    //1. import parameters ---------------------------------------------------------------------------------
    //1-1. boardConfig 
    if ((fp = fopen(BOARDFILEPATH,"r")) == NULL)
    {
        printf("[ERROR] failed to open %s. This file should be in the same directory of SMMarble.exe.\n", BOARDFILEPATH);
        getchar();
        return -1;
    }
    
    printf("Reading board component......\n");
    while ( fscanf(fp, "%s %i %i %i", name, &type, &credit, &energy) == 4 ) //read a node parameter set
    {
        //store the parameter set
        void* ptr;
        printf("%s %i %i %i\n", name, type, credit, energy);
        ptr = smmObj_genObject(name, SMMNODE_OBJTYPE_BOARD, tyep, credit, energy,0);
        smm_board_nr =smmdb_addTail(LISTNO_NODE, ptr);  
    }
    fclose(fp);
    printf("Total number of board nodes : %i\n", board_nr);
    
    

    //2. food card config 
    if ((fp = fopen(FOODFILEPATH,"r")) == NULL)
    {
        printf("[ERROR] failed to open %s. This file should be in the same directory of SMMarble.exe.\n", FOODFILEPATH);
        getchar();
        return -1;
    }
    
    printf("\n\nReading food card component......\n");
    while ( fscanf(fp, "%s %i %i %i", name &type, &credit, &energy) == 4) //read a food parameter set
    {
        //store the parameter set
        void* ptr;
        printf("%s %i %i %i\n", name, type, credit, energy);
        ptr = smmObj_genObject(name, SMMNODE_OBJTYPE_BOARD, type, credit, energy, 0);
        smm_board_nr = smmdb_addTail(LISTNO_NODE, ptr);
    }
    fclose(fp);
    printf("Total number of food cards : %i\n", food_nr);
    
    
    
    //3. festival card config 
    if ((fp = fopen(FESTFILEPATH,"r")) == NULL)
    {
        printf("[ERROR] failed to open %s. This file should be in the same directory of SMMarble.exe.\n", FESTFILEPATH);
        getchar();
        return -1;
    }
    
    printf("\n\nReading festival card component......\n");
    while ( fscanf(fp, "%s %i %i %i", name, &type, &credit, &energy) == 4) //read a festival card string
    {
        //store the parameter set
        void* ptr;
        printf("%s %i %i %i\n", name, type, credit, energy);
        ptr = smmObj_genObject(name, SMMNODE_OBJTYPE_BOARD, type, credit, energy, 0);
        smm_board_nr = smmdb_addTail(LISTNO_NODE, ptr);
    }
    fclose(fp);
    printf("Total number of festival cards : %i\n", festival_nr);
    
 
    
    //2. Player configuration ---------------------------------------------------------------------------------
    
    do
    {
        //input player number to player_nr
        printf("Input player number:");
        scanf("%i", &player_nr);  
        fflush(stdin);
        
        if (player_nr <= 0 || player_nr > MAX_PLAYER)
            printf("Invalid player number!\n");
    }
    while (player_nr <= 0 || player_nr > MAX_PLAYER);
    
    
    generatePlayers(smm_player_nr, smmObj_getNodeEnergy(0));
    smmdb_getData(SMMNODE_OBJTYPE_BOARD,0)
    
 
    cnt = 0;//나중에 지워야 함  
    turn = 0;
    
    //3. SM Marble game starts ---------------------------------------------------------------------------------
    while (cnt < 5) // is anybody graduated?
    {
        int die_result;
        
        //4-1. initial printing
        printPlayerStatus();
        
        
        //4-2. die rolling (if not in experiment)
        die_result = rolldie(turn);
        
        //4-3. go forward
        goForward(turn, die_result);
        //pos = pos + 2;
    
    
		//4-4. take action at the destination node of the board
        //actionNode();
        
        //4-5. next turn
        cnt++;
        turn = (turn +1)%player_nr;
        
    }
    
    free(smm_players);

    system("PAUSE");
    return 0;
}
