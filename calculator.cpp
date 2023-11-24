  GNU nano 8.4                                                 calculator.cpp *                                                        
#include <iostream>

using namespace std;

int main(){
        int step = -1;
        while(step != 0){
                cout<<"0->chiqish, 1->qushish, 2->ayirish, 3->kupaytirish, 4->bulish"<<endl;
                cin>>step;
		switch(step){
			case 0:
				cout<<"dastur tuxtatildi"<<endl;
				break;
			case 1:
				cout<<"birinchi sonni kiriting"<<endl;
				double 1;
				cin>>1;
				cout<<"ikkinchi sonni kiriting"<<endl;
				double 2;
				cin>>2;
				cout<<"Natija: "<<1+2<<endl;
				break;
			case 2:
                                cout<<"birinchi sonni kiriting"<<endl;
                                double 3;
                                cin>>3;
                                cout<<"ikkinchi sonni kiriting"<<endl;
                                double 4;
                                cin>>4;
                                cout<<"Natija: "<<3-4<<endl;
                                break;
			case 3:
                                cout<<"birinchi sonni kiriting"<<endl;
                                double 5;
                                cin>>5;
                                cout<<"ikkinchi sonni kiriting"<<endl;
                                double 6;
                                cin>>6;
                                cout<<"Natija: "<<5*6<<endl;
                                break;
			case 4:
                                cout<<"birinchi sonni kiriting"<<endl;
                                double 7;
                                cin>>7;
                                cout<<"ikkinchi sonni kiriting"<<endl;
                                double 8;
                                cin>>8;
                                cout<<"Natija: "<<7/8<<endl;
                                break;
			default:
				cout<<"bunday bo'lim mavjud emas"<<endl;
				break
		}
        }
}
