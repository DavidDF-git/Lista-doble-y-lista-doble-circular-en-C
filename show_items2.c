void show_items2(struct node *c){
    if(c != NULL){
        printf("Your items are: \n");
        printf("Prev\t\t\t\tDir\t\tID\tName\tNum\t\tNext\n");
        struct node *tmp = c;
        while(tmp != NULL) {
            printf("<-%p\t%p\t%d\t%s\t%d\t->%p\n", tmp->prev, tmp, tmp->id, tmp->chain, tmp->num, tmp->next);
            tmp = tmp->next;
        } 
    } else{
        printf("You don't have any items in cart\n");
        return;
    }
}
