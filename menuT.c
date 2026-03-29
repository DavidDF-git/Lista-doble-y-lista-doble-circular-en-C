#include "definition.c"
#include "menu.c"
#include "menu2.c"

void menuT(){
	
	int op;
	do {
        printf("1. DOUBLE CIRCULAR LIST\n");
        printf("2. DOBLE LIST\n");
        printf("3. Exit\n");
        int r = scanf("%d", &op);
		if(r==1){
        switch (op){
        	case 1:
        		menu();
        		break;
        	case 2:
        		menu2();
       			break;
       		case 3:
				return; 
				break;
        	default:
        		printf("Invalid option\n");
		}
		} else {
            printf ("Invalid entry\n");
            setbuf(stdin, NULL);
        } 
	}while (op!=3);
}
	