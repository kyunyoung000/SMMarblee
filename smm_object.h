//
//  smm_object.h
//  SMMarble object
//
//  Created by Juyeop Kim on 2023/11/05.
//

#ifndef smm_object_h
#define smm_object_h



#define SMMNODE_OBJTYPE_BOARD 0
#define SMMNODE_OBJTYPE_GRADE 1
#define SMMNODE_OBJTYPE_FOOD  2
#define SMMNODE_OBJTYPE_FEST  3

/* node type :
    lecture,
    restaurant,
    laboratory,
    home,
    experiment,
    foodChance,
    festival
*/


/* grade :
    A+,
    A0,
    A-,
    B+,
    B0,
    B-,
    C+,
    C0,
    C-
*/



//object generation
int smmObj_genNode(char* name, int type, int credit, int energy);
char* smmObj_getNodeName(int node_nr);
int smmObj_getNodeType (int node_nr);
int smmObj_getNodeEnergy(int node_nr);
int smmObj_getNodeCredit(int node_nr);
char* smmObj_getTypeName(int node_type);

//member retrieving


//element to string



#endif /* smm_object_h */
