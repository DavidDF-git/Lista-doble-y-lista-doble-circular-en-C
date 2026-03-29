enum booleano add_item(struct node **c, struct node **t){
    struct node *new = (struct node*) malloc(sizeof(struct node));
    if(new != NULL){
        if (*c==NULL){ //si la lista esta vacía 
                        new->id = cont++;
    
                        printf("Enter the name of the person to register (separated by -):\n");
                        int r = scanf("%s", new->chain);
                        if (r==1){
                                    printf("Enter your age:\n");
                                    int r = scanf("%d",&new->num);
                                    if (r==1){
                                                new->next = new;
                                                new->prev = new;
                                                *c = new;
                                                *t = new;
                                                return true;
                                    } else {
                                        printf ("Invalid entry\n");
                                        setbuf(stdin, NULL); 
                                    }           
                        } else {
                            printf ("Invalid entry\n");
                            setbuf(stdin, NULL); 
                        }

        }else { // si la lista ya contiene elementos
                new->id=cont++;
                printf("Enter the name of the person to register (separated by -):\n");
                int r = scanf("%s", new->chain);
                if (r==1){
                            printf("Enter your age:\n");
                            int r = scanf("%d",&new->num);
                            if (r==1){
                                        new->next=*c;
                                        *c = new;
                                        (*c)->next->prev= *c;
                                        (*c)->prev= *t;
                                        (*t)->next=new;

                                        // new->next = *c;
                                        // new->prev = (*c)->prev;
                                        // (*c)->prev = new;
                                        // (*t)->next = new; 
                                        // *c = new;
                                        
                            } else {
                                printf ("Invalid entry\n");
                                setbuf(stdin, NULL); 
                            }           
                } else {
                    printf ("Invalid entry\n");
                    setbuf(stdin, NULL); 
                }
                
        }
       return true;
        
    }
    return false;
}