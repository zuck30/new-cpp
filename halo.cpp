/*
 C++ program that resembles Halotel menu
 (=>Dial *148*66#)
 Programmer: Little Zucker
 College: College Of Informatics & Virtual Education (Cive) 
*/
#include <iostream>
#include <fstream>
#include <unistd.h>
int chaguo;
int nenosiri,Trynenosiri;
float salio;
using namespace std;
int main()
 { 
cout<<"USSD code running..."<<endl;
sleep(1);
system("clear");
cout <<"Weka salio unalotaka kulitumia: ";
cin>>salio;
system("clear");
cout <<"Weka nenosiri unalotaka kutumia: ";
cin>>nenosiri;
sleep(1);
mainmenu: 
cout<<"1) Ofa Yangu"<<endl;
cout<<"2) Intaneti (Muda bila kikomo)"<<endl;
cout<<"3) Dakika & SMS"<<endl;
cout<<"4) Royal & Combo"<<endl;
cout<<"5) Zawadi kwa rafiki & kushea"<<endl;
cout<<"6) Kimataifa"<<endl;
cout<<"7) Burudani"<<endl;
cout<<"8) Salio - Language - PUK"<<endl<<endl;
cin>>chaguo;
switch (chaguo)
{ // Start switch
case 1: 
{ submenu0:
system("clear");
cout<<"1) Halopesa"<<endl;
cout<<"2) Sh500=Dk 15(Yote)+Dk10(Halo)\n+SMS5+MB200-Siku"<<endl;
cout<<"3) Sh1,000= Dk150+SMS300-Wiki"<<endl;
cout<<"4) Sh1,500=Dk25+SMS10+MB650-Wiki"<<endl;
cout<<"5) Sh2,000=Dk500+SMS300-Wiki"<<endl;
cout<<"*) Ofa zaidi"<<endl;
cout<<"0) Kurudi"<<endl;
cin>>chaguo;

if (chaguo==1){
cout<<"Piga *150*88# kisha 3 kupata vifurushi vya Mega bando."<<endl<<endl;
break;
}
else if (chaguo==2)
{
	submenu1:
    cout<<"1) Lipa kwa salio la kawaida (Sh500)"<<endl;
	cout<<"2) Lipa kwa Halopesa (Sh500)"<<endl;
	cout<<"3) Kurudi"<<endl;
	cin >>chaguo;
		if(chaguo==1)
		{
	if(salio>500){
			cout<<"Hongera umepokea Dk15(Yote),Dk10(Halo),SMS 5 na MB200 zitumike ndani ya saa 24\n";
			return 1;
		}
		else if(salio<500){ cout<<"Carrier Message"<<endl<<endl;
		cout<<"Samahani! Salio lako halitoshi kujiunga na kifurushi hiki.\nTafadhali ongeza salio na ujiunge tena. Asante\n";
		return 1;
	}
	
}

	else if(chaguo==2)
{
    cout<< "Kujiunga na kifurushi hiki kupitia Halopesa.\nTafadhali ingiza neno ya siri: ";
	cin>>Trynenosiri;
	if (Trynenosiri!=nenosiri)
	{ 
     cout<<"Neno la siri sio sahihi."<<endl;
	 return 1;}
	 else if(Trynenosiri==nenosiri){ 
	 cout<<"Hongera umepokea Dk15(Yote),Dk10(Halo),SMS 5 na MB200 zitumike ndani ya saa 24\n";
	 // Assumption:: salio la kawaida(vocha) ndio salio hilo hilo la account ya halopesa..
}
else if(chaguo==3){
	goto submenu0;
}
break;
}
} 


} // End of case 1
case 2:  
{
system("clear");
submenu2:
cout<<"1) Sh500=MB245"<<endl;
cout<<"2) Sh1,000=MB490"<<endl;
cout<<"3) Sh2,000=MB 985"<<endl;
cout<<"4) Sh3,000=MB1475"<<endl;
cout<<"5) Sh5,000=MB2460"<<endl;
cout<<"6) Sh10,000=MB4920"<<endl;
cout<<"7) Sh20,000=MB9850"<<endl;
cout<<"8) Sh30,000=MB14780"<<endl;
cout<<"9) Sh50,000=MB24600 "<<endl;
cout<<"*) Zaidi"<<endl;
cout<<"0) Kurudi"<<endl;
cin>>chaguo;
if (chaguo==1){
	system("clear");
	cout<<"Jiunge na SUPER HALO kufurahia bila\nukomo wa muda.\n";
	cout<<"Tafadhali chagua:\n";
	cout<<"1) Lipa kwa salio la kawaida (500)\n";
	cout<<"2) Lipa kwa Halopesa(Sh500)\n";
	cout<<"0) Kurudi\n";
	cin>>chaguo;
		if(salio>500){
			cout<<"Hongera umepokea MB245 zitumike ndani ya saa 24\n";
			return 1;
		}
		else if(salio<500){ cout<<"Carrier Message"<<endl<<endl;
		cout<<"Samahani! Salio lako halitoshi kujiunga na kifurushi hiki.\nTafadhali ongeza salio na ujiunge tena. Asante\n";
		return 1;
	}

else if(chaguo==2)
{
    cout<< "Kujiunga na kifurushi hiki kupitia Halopesa.\nTafadhali ingiza neno ya siri: ";
	cin>>Trynenosiri;
	if (Trynenosiri!=nenosiri)
	{ 
     cout<<"Neno la siri sio sahihi."<<endl;
	 return 1;}
	 else if(Trynenosiri==nenosiri){ 
	 cout<<"Hongera umepokea MB245 zitumike ndani ya saa 24\n";
	 // Assumption:: salio la kawaida(vocha) ndio salio hilo hilo la account ya halopesa..
}
else if(chaguo==0){
	goto submenu2;
}
break;
}
}
else if(chaguo==2) {
if (chaguo==1){
	system("clear");
	cout<<"Jiunge na SUPER HALO kufurahia bila\nukomo wa muda.\n";
	cout<<"Tafadhali chagua:\n";
	cout<<"1) Lipa kwa salio la kawaida (1,000)\n";
	cout<<"2) Lipa kwa Halopesa(Sh1,000)\n";
	cout<<"0) Kurudi\n";
	cin>>chaguo;
		if(salio>1000){
			cout<<"Hongera umepokea MB490 zitumike ndani ya saa 24\n";
			return 1;
		}
		else if(salio<1000){ cout<<"Carrier Message"<<endl<<endl;
		cout<<"Samahani! Salio lako halitoshi kujiunga na kifurushi hiki.\nTafadhali ongeza salio na ujiunge tena. Asante\n";
		return 1;
	}

else if(chaguo==2)
{
    cout<< "Kujiunga na kifurushi hiki kupitia Halopesa.\nTafadhali ingiza neno ya siri: ";
	cin>>Trynenosiri;
	if (Trynenosiri!=nenosiri)
	{ 
     cout<<"Neno la siri sio sahihi."<<endl;
	 return 1;}
	 else if(Trynenosiri==nenosiri){ 
	 cout<<"Hongera umepokea MB490 zitumike ndani ya saa 24\n";
	 // Assumption:: salio la kawaida(vocha) ndio salio hilo hilo la account ya halopesa..
}
else if(chaguo==0){
	goto submenu2;
}
break;
}
}	
	
}
case 3:
{
	
	
} //end of case 3

} // end of switch..



return (0);
 }
 }