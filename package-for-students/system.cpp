#include <fstream>
#include "system.h" //adding in the system header file

System::System(int N, double displacement,double radius, double boxSize, int seed) {

        this->boxSize= boxSize;
        this->  dist = std::uniform_real_distribution<double>(0, 1);
        this->displacement=displacement;
        gen = std::mt19937(seed);
        
        int nSide = static_cast<int>(boxSize/ (2*radius));

        for (int i = 0; i < nSide && disks.size() < (size_t)N; ++i) {
            for (int j = 0; j < nSide && disks.size() < (size_t)N; ++j) {
                disks.push_back(Disk(i * 2*radius, j * 2*radius, radius));
            }
        }
    }   

bool System::overlap(int i){
    for (size_t j = 0; j < disks.size(); ++j) {
        if ((size_t)i != j && disks[i].distance(disks[j]) < (disks[i].radius + disks[j].radius) ) {
            return true;
        }
    }
    return false;
}

void System::step() {
    for (size_t i=0; i<disks.size(); ++i) 
    {
        int selected_disk = std::rand() % disks.size();
        double oldx = disks[selected_disk].x;
        double oldy = disks[selected_disk].y;
        double dx = uniform(-displacement, displacement);
        double dy = uniform(-displacement, displacement);
        this->disks[selected_disk].move(dx, dy);
        
        enforceBoundaries(disks[selected_disk]);

        if (overlap(selected_disk)){
            disks[selected_disk].x = oldx;
            disks[selected_disk].y = oldy;
        }
       
    }
}
void System::enforceBoundaries(Disk & disk) {
        if (disk.x < 0) disk.x = 0;
        if (disk.x > boxSize) disk.x = boxSize;
        if (disk.y < 0) disk.y = 0;
        if (disk.y > boxSize) disk.y = boxSize;
    }
//adding in the function to generate a number between min and max
double System::uniform(double min, double max) {
    // the 'dist(gen)' function generates a number between 0 and 1 so multiplying 
    //it by this scales the result to a number between min and max.
    return min + (max - min) * dist(gen); 
}

void System::save(const std::string &filename){
    // save state of disks to file
    std::ofstream outFile(filename);
    outFile<<disks.size()<<std::endl;
    outFile<<"Comment"<<std::endl;
    for (Disk& disk : disks) {
      outFile<<"A "<<disk.x<<" "<<disk.y<<" "<<disk.radius<<std::endl;

    }
    outFile.close();
    
}