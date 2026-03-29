struct node *del_item2(struct node **c, struct node **t, int id){
    struct node *temp = *c;
    if (temp != NULL){ // si hay elementos en la lista
        do {
        if(temp->id == id){
                if (*t == *c){ //si existe un solo elemento en la lista 
                    *c = NULL;
                    *t = NULL;
                    } else if (temp->prev==NULL){ // si el nodo a eliminar es la cabeza de la lista
                                *c = temp->next;
                                (*c)->prev= NULL;
                                temp->next = NULL;
                            } else { // si el nodo a eliminar se encuentra en medio de la lista o al final
                                temp->prev->next=temp->next;
                                if (temp->next != NULL) {
                                    temp->next->prev=temp->prev;
                                } else {
                                    *t = temp->prev;
                                }
                            }
                             temp->prev=NULL;
                             temp->next=NULL;
                             return temp; 
                            // (*t)->next= temp->next; para hacer circular la lista
            }
        temp = temp->next;
         } while (temp != NULL);
    }
    return NULL;
}