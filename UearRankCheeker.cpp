#include <iostream>
using namespace std;
//برنامج بسيط يتحقق من نقاط العميل باستخدام if & if else
int main(){
int points;
cout << " Welcome user Please enter your points number:\n";
cin>> points ;

if (points >0 && points <= 500){
cout << " Good Level Point \n";
}
else if (points >500 && points <= 1000){
cout << " Very Good level Points 'VIP' \n";
}
else {
cout << " Level Points 'VVIP'\n";
}
return 0;
}

