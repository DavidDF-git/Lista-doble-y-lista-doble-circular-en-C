struct node *search_item2(struct node *c, int id){
    
    struct node *temp = c;
    do{
        if(temp->id == id){
            return temp;
        }
        temp = temp->next;
    }while(temp != NULL);
    
    printf("Item not found.\n");
    return NULL;
}