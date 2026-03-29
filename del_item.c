struct node *del_item(struct node **c, struct node **t, int id){
    struct node *temp = *c;
    if (temp != NULL){ //si hay elementos en la lista
        do {
        if(temp->id == id){ //si existe un solo elemento en la lista 
                if (*t == *c){
                    *c = NULL;
                    *t = NULL;
                } else if (temp==*c){ // si el nodo a eliminar es el primero de la lsita
                            *c = temp->next;
                            temp->next= NULL;
                            (*c)->prev= *t;
                            (*t)->next= *c;
                } else {// si el nodo a eliminar se encuentra en medio de la lista o al final
                       temp->prev->next=temp->next;
                       temp->next->prev=temp->prev;
                        if (temp == *t) {
                        *t = temp->prev;
                        }  
                }
            temp->prev = NULL;
            temp->next = NULL;
            return temp;
        }
        temp = temp->next;
    } while (temp != *c);
    }
    return NULL;
}