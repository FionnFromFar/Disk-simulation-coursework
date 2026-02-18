#include "disk.h"
#include <cmath>

Disk::Disk(double x, double y, double r){
    this->x = x;
    this->y = y;
    this->radius = r;
}

void Disk::move(double dx, double dy){
    this->x += dx;
    this->y += dy;
}

double Disk::distance(Disk& other){

    //calculating the difference in x and y cords
    double dx = this->x - other.x;
    double dy = this->y - other.y;

    //calculating distance between them using pythagoras
    return std::sqrt(std::pow(dx, 2) + std::pow(dy,2));
}