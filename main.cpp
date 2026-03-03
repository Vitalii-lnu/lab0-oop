#include <thread>
#include <vector>


void Fun()
{
    int fun_amount = 0;
    int* C = &fun_amount;

    while(true)
    {
        *C++;
    }
}

int main()
{
    std::vector<std::thread*>threads;

    
    while(true)
    {   
        threads.push_back(new std::thread(&Fun));
        threads.back()->detach();
    }
}