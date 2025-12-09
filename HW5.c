//homework #5, Jordan Sadler, CMSC 313
#include <stdio.h>
struct Car{
    char driver[100];
};

void accelerate(struct Car* car) {
    printf("%s's Car: Pressing gas pedal...\n", car->driver);
}
 
void brake(struct Car* car) {
    printf("%s's Car: Applying brakes...\n", car->driver);
}

void startEngine() {
    printf("Engine started!\n");
}

int main(){
    struct Car myCar = {"Jack"};  
    startEngine();
    accelerate(&myCar);
    brake(&myCar); 
    return 0;
}