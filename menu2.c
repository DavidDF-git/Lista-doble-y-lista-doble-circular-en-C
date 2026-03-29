#include "add_item2.c"
#include "show_items2.c"
#include "search_item2.c"
#include "del_item2.c"

void menu2(){
    struct node *cart = NULL; //apuntador a head
    struct node *tail = NULL; //apuntador a tail
    struct node *temp;
    enum booleano res;
    enum option op;
    int id;
    while(1){
        printf("\tDOUBLE LIST\n");
        printf("Choose the desire option\n");
        printf("1) add item\n");
        printf("2) delete item\n");
        printf("3) search item\n");
        printf("4) exit\n");
        int r = scanf("%d",&op); 
        if(r==1){
                switch(op){
                    case add: 
                    res = add_item2(&cart, &tail);
                    if(res){
                        printf("Item added\n");
                    }
                    break;
                    

                    case delete: 
                        if (cart == NULL) {
                            printf("The list is empty. Cannot perform deletion.\n");
                        } else {
                                printf("Which item\n");
                                int r1 = scanf("%i",& id);
                                if (r1==1){
                                            temp = del_item2(&cart, &tail, id);
                                            if(temp != NULL){
                                                printf("We delete\n");
                                                printf("Dir\t\t\tName\tYear\n");
                                                printf("%p\t%s\t%d\n", temp, temp->chain, temp->num);
                                            }else {
                                                printf ("ID does not exist\n");
                                            } 
                                } else {
                                        printf ("Invalid entry\n");
                                        setbuf(stdin, NULL); 
                                } 
                        }
                    break; 

                    
                    case search: 
                        if (cart == NULL) {
                            printf("The list is empty. Cannot perform search.\n");
                        }else {
                                printf("Which item\n");
                                int r2 = scanf("%i",& id);
                                if (r2==1){
                                            temp = search_item2(cart, id);
                                            if(temp != NULL){
                                                printf("We found it\n");
                                                printf("Dir\t\t\tName\tYear\n");
                                                printf("%p\t%s\t%d\n", temp, temp->chain, temp->num);
                                            }
                                } else {
                                    printf ("Invalid entry\n");
                                    setbuf(stdin, NULL); 
                                }
                        }    
                    break; 

                    
                    case bye: 
                            return;
                    break;


                    default:
                        printf("Invalid option\n");
                    break;
                 }
        } else {
            printf ("Invalid entry\n");
            setbuf(stdin, NULL);
        }    
        if (cart != NULL) show_items2(cart);
    }
}