#ifndef SYSTEM_H  
#define SYSTEM_H
//These line are to prevent crashes via the compiler reading the header 
//file twice because this header file will be read by multiple .cpp files

//Adding the standard libraries
#include <string>
#include <iostream>
#include <vector>
#include <random>
#include <cmath>

//adding in the local header file
#include "disk.h"

//creating the basics of the system object
class System {
public: //public means all of the info within this can be accessed by other parts of the program
    //adding in the variables

    std::vector<Disk> disks; //A list which holds the individual disk objects

    double boxSize;//Defines the size of the box that the disks are in

    double displacement;

    //creating a random number
    std::mt19937 gen;  
    std::uniform_real_distribution<double> dist;


    //Adding in the methods
    System(int N, double displacement, double radius, double box_size, int seed);

    void step();

    void save(const std::string &filename);//This records the current state of the simulation and saves it to a text file

    bool overlap(int i);

    void enforceBoundaries(Disk & disk); //This checks if a disk has flown out the box
    double uniform(double min, double max);
};
#endif 