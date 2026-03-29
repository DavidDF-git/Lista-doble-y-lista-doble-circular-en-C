struct node *search_item(struct node *c, int id){
    
    struct node *temp = c;
    do{
        if(temp->id == id){
            return temp;
        }
        temp = temp->next;
    }while(temp != c);
    
    printf("Item not found.\n");
    return NULL;
}