#include <stdio.h>
#include <stdbool.h>

int square(int num){
    return num * num;
}

double rectangle(double num){
    return num * num;
}

double cube(double num){
    return num * num * num;
}

bool ageCheck(int age){

    if(age >= 18){
        return true;
    }
    else{
        return false;
    }
}

int getMax(int x, int y){

    if(x >= y){
        return x;
    }
    else{
        return y;
    }
}


int main(){

    int x = square(2);
    int y = square(3);
    int z = square(4);

    double a = rectangle(2.1);
    double b = rectangle(3.2);
    double c = rectangle(4.3);

    double d = cube(2);
    double e = cube(3);
    double f = cube(4);

    int age = 21;

    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);
    printf("\n");

    printf("%lf\n", a);
    printf("%lf\n", b);
    printf("%lf\n", c);
    printf("\n");

    printf("%lf\n", d);
    printf("%lf\n", e);
    printf("%lf\n", f);
    printf("\n");

    if(ageCheck(age)){
        printf("You may sign up\n");
    }
    else{
        printf("You must be 18+ to sign up\n");
    }

    int max = getMax(4, 5);

    printf("%d", max);


    return 0;
}