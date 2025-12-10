#include <stdio.h>
#include <stdlib.h>

typedef struct Vehicle {
    void (*startEngine)();
    void (*accelerate)();
    void (*brake)();
} Vehicle;

void car_startEngine() {
    printf("Engine started!\n");
}

void car_accelerate() {
    printf("Car: Pressing gas pedal...\n");
}

void car_brake() {
    printf("Car: Applying brakes...\n");
}

Vehicle* createCar() {
    Vehicle* v = (Vehicle*)malloc(sizeof(Vehicle));
    v->startEngine = car_startEngine;
    v->accelerate  = car_accelerate;
    v->brake       = car_brake;
    return v;
}

int main() {
    Vehicle* myCar = createCar();

    myCar->startEngine();
    myCar->accelerate();
    myCar->brake();

    free(myCar);
    return 0;
}
