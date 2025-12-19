#include <iostream>
using namespace std;
template <typename w>
class ob{
private:
int length;
w* ptr;

public:
void swap(int ind1,int ind2);
void set();
void display();
ob(int);
ob(const ob&);
};

