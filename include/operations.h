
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

int puissance(int base, int exposant)
{
    int resultat = 1;
    for (int i = 0; i < exposant; i++) {
        resultat *= base;
    }
    return resultat;
}
#endif /* OPERATIONS_H */
