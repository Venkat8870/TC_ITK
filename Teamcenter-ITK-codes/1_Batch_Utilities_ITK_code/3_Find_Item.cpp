#include<stdio.h>
#include<tc/tc_startup.h>
#include<tcinit/tcinit.h>
#include<tc/emh.h>
#include<stdlib.h>
#include<tccore/item.h>
#include<tccore/workspaceobject.h>

int Report_Error (int iFail)
{
	char* cError=NULL;	
	if(iFail!=ITK_ok){
		EMH_ask_error_text(iFail, &cError);
		printf("\n\n Error is : %s", cError);
		MEM_free(cError);
		exit(0);		
	}
}

///////////////////////////////////////////////////////////////////////

#include "Header.h"

int ITK_user_main(int argc, char* argv[]){
	
	int iFail=0;
    char* cError=NULL;
	char* cUserID=NULL;
	char* cPassword=NULL;
	char* cGroup=NULL;
	char* cItemID=NULL;
	char* cItemName=NULL;
	
	tag_t tItem=NULLTAG;
	int iRevCount=0;
	tag_t* tRevList=NULL;
		
    if(argc==5){
    	cUserID=ITK_ask_cli_argument("-u=");
    	cPassword=ITK_ask_cli_argument("-p=");
    	cGroup=ITK_ask_cli_argument("-g=");
    	cItemID=ITK_ask_cli_argument("-item_id=");
    	
    	Report_Error(iFail=ITK_init_module(cUserID,cPassword,cGroup));
    	printf("\n\n Login Success");
    	Report_Error(iFail=ITEM_find_item(cItemID,&tItem));
    	if(tItem==NULLTAG){
    		printf("\n\n Item not found: %s", cItemID);
    		Report_Error(iFail=ITK_exit_module(TRUE));
    		printf("\n\n Logout Success");
    		return 0;
    	}
    	printf("\n\n ITEM found");
    	Report_Error(iFail=WSOM_ask_name2(tItem,&cItemName));
    	Report_Error(iFail=ITEM_list_all_revs(tItem,&iRevCount,&tRevList));
    	printf("\n\n Item ID: %s", cItemID);
    	printf("\n Object Name: %s", cItemName);
    	printf("\n Number of revisions: %d", iRevCount);
    	MEM_free(cItemName);
    	MEM_free(tRevList); 	
    	Report_Error(iFail=ITK_exit_module(TRUE));
    	printf("\n\n Logout Success");   	
	}
	else{
		printf("\n\n Usage: 3_Find_Item -u=<user> -p=<password> -g=<group> -item_id=<id>");
	}
	return 0;
}
