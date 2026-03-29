struct node { 
    int id;
    char chain[50];
    int num;
    struct node *next;
    struct node *prev;
};

int cont;
enum booleano {false, true};
enum option {add=1, delete, search, bye};