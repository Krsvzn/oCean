#include <stdio.h>
#include <string.h>

void AddTask(char[]){
     
}
int main(){
    char list0[20]="", list1[20]="", list2[20]="", list3[20]="", temp[20]="";
    int l=1, temp1;
    int choice;
    
    while(l==1){
        printf("<<<<Welcome to the Todo list(3 Tasks Max.)>>>>\n\n");
        printf("1. Show All Tasks.\n2. Add Tasks.\n3. Remove Tasks.\n4. Exit.\n\n Enter your choice:-> ");
        scanf(" %d",&choice);
    
        switch(choice){   
            //Show Tasks
            case 1:
            if(strcmp(list0,list1)!=0){
               printf("\nTask1: %s\n",list1);
            }
            if(strcmp(list0,list2)!=0){
               printf("\nTask2: %s\n",list2);
            }
            if(strcmp(list0,list3)!=0){
               printf("\nTask3: %s\n",list3);
            }
            printf("\nPress any key to continue...");
            getchar();
            getchar();
            break;
            //Add tasks
            case 2:
            printf("\nEnter The Task You Want To Add:-> ");
            scanf("%s",temp);
            
            if(strcmp(list0,list1)==0){
               strcpy(list1,temp);
            }
            else if(strcmp(list0,list2)==0){
               strcpy(list2,temp);
            }
             else if(strcmp(list0,list3)==0){
               strcpy(list3,temp);
            }
            else{
                printf("\nFinish the remaining tasks, or remove some.");
            }
            printf("\nPress any key to continue...");
            getchar();
            getchar();
            break;
           //remove tasks
            case 3:
            printf("\n1.%s\n2.%s\n3.%s\n\nPick The Task to remove:-> ",list1,list2,list3);
            scanf("%d",&temp1);
            if(temp1==1){
                strcpy(list1,list0);
            }
            if(temp1==2){
                strcpy(list2,list0);
            }
            if(temp1==3){
                strcpy(list3,list0);
            }
            printf("\nPress any key to continue...");
            getchar();
            getchar();
            break;
           //exit
            case 4:
            printf("Exitting...\nExited Successfully.");
            l=0;
            break;
           
            default:
            printf("\nYou Can Only Pick Options 1-4.");
            break;
        }
    }
    return 0;
}
