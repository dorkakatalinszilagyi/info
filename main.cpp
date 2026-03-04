#include <iostream>

/* írjunk egy teljes programot, amely beolvas n számot s kiírja a beolvasott számok páratlan osztóinak a szorzatát. Pl ha n=3 s a számok 4, 6, 9 akkor a szorzat P=9
(3*3 a 6 s 9 osztói, a többi osztó páros lesz)*/

using namespace std;

int main()
{
    int n, szam, P=1;
    cout<<"n= ";
    cin>>n;
    for(int index=0; index<n; index++){
        cout<<"a szam= ";
        cin>>szam;
        for(int oszto=3; oszto<szam; oszto+=2){
            if (szam%oszto==0){
                P*=oszto;
            }
        }
    }
    cout<<"P= "<<P<<endl;
}
