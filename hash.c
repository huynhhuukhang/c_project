#include<stdio.h>
#include<string.h>

#define SIZE 10

char table[SIZE][20];

int hash(char name[]){
    int sum=0;
    for(int i=0; name[i] != '\0';i++){
        sum+= name[i];
    }
    return sum % SIZE;
}


void insert(char name[]){
    int index= hash(name);
    while(table[index][0] !='\0'){
        index= (index+1)% SIZE;
    }
    strcpy(table[index], name);
}

int find(char name[]){
    int index=hash(name);
    while (table[index][0] != '\0')
    {
        if(strcmp(table[index],name) == 0) return index;
        index=(index+1)%SIZE;
    }
    return -1;
}

int main(){
    insert("Liam");
    insert("Anja");
    insert("Jenny");
    insert("Ali");

    printf("Ali is in bucket %d\n", find("Ali"));

    return 0;

}