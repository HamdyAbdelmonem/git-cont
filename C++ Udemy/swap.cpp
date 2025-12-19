#include <iostream>
#include "swap.h"

template <typename w>
ob<w>::ob(int len){
    length=len;
    ptr= new w[length];
}

template <typename w>
void ob<w>::set(){
    cout<<"set the values for the object: ";
    for(int i=0;i<length;i++)
    cin>> ptr[i];
}

template <typename w>
void ob<w>::swap(int ind1,int ind2){
    w temp;
    temp=ptr[ind1-1];
    ptr[ind1-1]=ptr[ind2-1];
    ptr[ind2-1]=temp;
}

template <typename w>
void ob<w>::display(){
    cout <<"elements are: ";
    for (int i=0;i<length;i++)
    cout <<ptr[i]<<" ";

    cout<<endl;
}

int main(){
    ob<string> ob1 (5);

    ob1.set();
    ob1.display();

    ob1.swap(1,4);
    ob1.display();
    
}