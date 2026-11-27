#include <iostream>
#include <cstring>
#include <cstdlib>
#include <thread>
using namespace std;
 
///workspace/adappt/T31/ISVP-T31-1.1.6-20221229/software/Ingenic-SDK-T31-1.1.6-20221229/resource/toolchain/gcc_540/mips-gcc540-glibc222-32bit-r3.3.0/bin/mips-linux-gnu-g++  -muclibc -g test.cpp -o crash -std=c++11 -lpthread
// cd  /workspace/adappt/T31/ISVP-T31-1.1.6-20221229/software/Ingenic-SDK-T31-1.1.6-20221229/resource/toolchain/gcc_540/
// ./mips-linux-uclibc-gnu-gdb  /tmp/runWebrtc1  /tmp/core
// ulimit -c unlimited

void fn1()
{
	
	char *tmp = (char *) malloc (5);
	strcpy(tmp, "123456");
	free (tmp);

}



void fn2()
{
    
    int x = 1;
    x = x/0;
}


// The function we want to execute on the new thread.
void task1(string msg)
{
    cout << "task1 says: " << msg;
    fn2();
}


int main (int argc, char * const argv[]) 
{

    thread t1(task1, "Hello");

    // Do other things...

    // Makes the main thread wait for the new thread to finish execution, therefore blocks its own execution.
    t1.join();

    
    fn1();
		
    int * ivar = new int(12);
    for (int i = 0; i < 12; ++i)
            ivar[i] = i;
    
    for (int k = 0; k < 12; ++k)
            std::cout << "[" << k << "] = " << ivar[k] << "\n";

    delete [] ivar;


    fn2();

    return 0;
}




