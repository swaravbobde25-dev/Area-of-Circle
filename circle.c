#include<stdio.h>
//area of circle
int main(){
    float radius , area ;

    printf("Enter the radius:");
    scanf("%f", &radius);
    area =pie*radius*radius;
    printf("area of circle is%2f",area);
    return 0;    
    
}
