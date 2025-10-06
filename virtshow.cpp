#include <iostream>

class Job
{
private:
public:
    virtual void printDescription();

};

class Construction : public Job
{
private:
public:
    void printDescription();
};


void Job::printDescription()
{
    std::cout << "Standard Job\n" ;
}

void Construction::printDescription()
{
    std::cout << "Construction Worker\n";
}


int main(int argc, char **argv)
{
    Job *jword = new Construction;

    jword->printDescription();

    return 0;
}