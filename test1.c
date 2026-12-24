#include<stdio.h>
#include<stdlib.h>

typedef struct Sensor sensor;

struct Sensor{
    float temperature;
    float humidity;
    int status;
};

int main(){
    sensor s[3];
    for(int i=0;i<3;i++){
        scanf("%f %f %d", &s[i].humidity, &s[i].temperature, &s[i].status);
    }
    for(int i=0;i<3;i++){
        printf("%.f %.f %d\n",s[i].humidity, s[i].temperature, s[i].status);
    }
}