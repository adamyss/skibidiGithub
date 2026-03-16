#include <iostream>
using namespace std;
void checkDaCarbon(int carbs);

int main(){
int carbonLevel = 0;
int total = 0;
for (int i = 0; i < 3; i++){
cout << "What is the carbon level? \n";
cin >> carbonLevel;
total += carbonLevel;
} 
carbonLevel = total / 3;
checkDaCarbon(carbonLevel);
return 0;
}
void checkDaCarbon(int carbs){
if(carbs >= 1000){
    cout << "CARBON LEVEL BAD >:(";
} else{
    cout << "Carbon level good!!! :D";
}
}

