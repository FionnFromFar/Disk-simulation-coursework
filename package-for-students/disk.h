#ifndef DISK_H
#define DISK_H
//Again adding this crash preventer

//creating the disk object
class Disk {
public:
    //adding in the attributes (variables)
    double x, y, radius;// x and y co-ordinates along with radius of the disk

    //adding in the methods (functions)
    Disk(double x, double y, double r);
    void move(double dx, double dy); //moves the disk by adding dx and dy to current x and y cords

    double distance(Disk& d);//calculates distance between disks 
};

#endif 