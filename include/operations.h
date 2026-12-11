
#ifndef OPERATIONS_H
#define OPERATIONS_H

int addition(int a, int b){
    return a+b;
}

int soustraction(int a, int b){
    return a-b;
}

int multiplication(int a, int b){
    return a*b;
}
float division(int a, int b){
    return (float)a/b;
}

int puiss(int a , int b)
{
    int x=a;
    for(int i=1;i<=b;i++){
        a*=x;
    }
    return a;
}
#endif /* OPERATIONS_H */
