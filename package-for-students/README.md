# Hard Disk Simulation Project

## Overveiw:
-The aims of this project were to fix some c++ code which had been corrupted. The code was for a simulation which simulated circular disks inside a 2D box bouncing off the walls of the box and the other disks in the box.

## Key features:

### 1: C++:
-The first task was to create 2 header files which had been deleted (disk.h and system.h). The desired content of these header files was found in the pdf document refman.pdf
-I had to include the 'uniform' method within system.cpp to make sure i was able to handle random distribution using std::mt19937
-I also refined some of the overlap logic. Upon compiling using a Makefile, i recieved warnings within the overlap method which i fixed by using explicit type casting to ensure safe comparisons between disk indicies, resulting in a 100% clean, warning free code.


### 2: The Makefile:
-I created a Makefile which automated compilation. This was something that i hadn't done before and so came to realise how useful makefiles are when compiling many things at once
-I included features within the makefile like -Wall, -Wextra, -O2 and 'clean' to make sure that the code was optimised for high performance along with a clean directory


### 3: How to run
-To compile simply type 'make' into the terminal
-If a /confs directory exists then this file will be filled up with datafiles
-To execute, type './disk_simulation' into the terminal
-To visualise, type 'python3 view.py' into the terminal to see the animation

### 4: Results 
-One of the requirements was to make sure that the program was able to simulate 1000 steps of disk movement. This code succesfully ran 10000 steps
-The python script is useful to view how the simulation works as you are able to see the disks bouncing off eachother and the walls of their container

