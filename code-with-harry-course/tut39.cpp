#include<iostream>
using namespace std;

class base
{
    protected:   //it is a private vaariable but it can be inherited
    int a;
    private:
    int b;
};

class derived:protected base
{

};

/*
                          Public derivation       Private derivation      Protected derivation
1.private members        Not inherited            Not inherited           NOT inherited
2.protected members      Protected                Private                 Protected
3.public members         Public                   Private                 Protected
*/

int main(){

return 0;
}