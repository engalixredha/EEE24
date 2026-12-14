#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
int homework_choice;
cout << "Select Homework Question  : \n 1-Mathematical Operation  \n 2-Currency value (USD, Euro, GBP) \n 3-Temperature Conversion \n 4-Area of a selected shape \n 5-Day based on a number \n 6-Month name and day count based on a number \n 7-Description of a grade Enter \n 8-Traffic light \n 9-Length Conversion \n 10-Greeting messages \n \n  Your Choice :";
cin >> homework_choice;
cout << " " << endl;
system("clear");
switch (homework_choice) {
case 1:{
int operation;
double first_number;
double second_number;
cout <<'\n'<<"Choose Operation \n 1-Additon \n 2-Subtraction \n 3-Multiplaction \n 4-Divition \n\n Enter your choice :";
cin >> operation;
system("clear");
switch (operation){
case 1 : { cout <<'\n'<<"Enter First Number : ";
cin >> first_number;
cout <<'\n'<<"Enter Second Number : ";
cin >> second_number;
cout <<'\n'<<first_number<< " + " <<second_number<< " = " <<first_number + second_number;
}; break;
case 2 : { cout <<'\n'<<"Enter First Number : ";
cin >> first_number;
cout <<'\n'<<"Enter Second Number : ";
cin >> second_number;
cout <<'\n'<<first_number<< " - " <<second_number<< " = " <<first_number - second_number;
}; break;
case 3 : { cout <<'\n'<<"Enter First Number : ";
cin >> first_number;
cout <<'\n'<<"Enter Second Number : ";
cin >> second_number;
cout <<'\n'<<first_number<< " × " <<second_number<< " = " <<first_number * second_number;
};break;
case 4 : { cout <<'\n'<<"Enter First Number : ";
cin >> first_number;
cout <<'\n'<<"Enter Second Number : ";
cin >> second_number;
cout <<'\n'<<first_number<< " ÷ " <<second_number<< " = " <<first_number / second_number;
}; break;
default : {cout << "You Typed It Wrong" << endl; }}}
break;
case 2:
{float USD;
float EURO;
float GBP;
int currency;
cout <<"Select Currency :- \n \n 1-UNITED STATES DOLLAR \n \n 2-EUROPEAN EURO \n \n 3-GREAT BRITAIN POUND \n \n Enter your choice :";
cin >> currency;
system("clear");
switch(currency){
case 1 : {
cout <<'\n'<< "Enter In USD : ";
cin >> USD;
cout <<'\n'<<USD<<"$"<<" "<<USD * 0.8506 <<"€"<<" "<<USD * 0.745 <<"£";
};
break;
case 2 : {
cout <<'\n'<< "Enter In EURO : " ;
cin >> EURO;
cout <<'\n'<<EURO<<"€"<<" "<<EURO * 1.1758 <<"$"<<" "<<EURO * 0.8756 <<"£";
};
break;
case 3 : {
cout <<'\n'<< "Enter In GBP : " ;
cin >> GBP;
cout <<'\n'<<GBP<<"£"<<" "<<GBP * 1.3424 <<"$"<<" "<<GBP * 1.1417 <<"€";
break;
default : {cout << "You Typed It Wrong" << endl; } }}}
break;
case 3:{float Celsius_degree;
float Fahrenheit_degree;
int convertion_choice;
cout<<"Choose Conversion : \n \n 1-Celsius to Fahrenheit \n \n 2-Fahrenheit to celsius \n \n Enter Your choice :";
cin >> convertion_choice;
system("clear");
switch(convertion_choice){
case 1 : {
cout <<'\n'<< "Enter Temperature In Celsius :";
cin >> Celsius_degree;
cout <<'\n'<<Celsius_degree<<"C°"<<" = "<<(Celsius_degree * 1.8) + 32 <<"F°";};
break;
case 2 : {
cout <<'\n'<< "Enter Temperature In Fahrenheit :";
cin >> Fahrenheit_degree;
cout <<'\n'<<Fahrenheit_degree<<"F°"<<" = "<<(Fahrenheit_degree - 32 ) / 1.8 <<"C°";};break;
default : {cout << "You Typed It Wrong" << endl; } }}
break;
case 4 :{int shape_choice;
float radius;
float pi =3.14;
float length;
float width;
float height;
float base;
cout << "Select Shape : \n \n 1-circle \n \n 2-Square \n \n 3-Triange \n \n Enter Your choice :" ;
cin >> shape_choice;
system("clear");
switch(shape_choice){
case 1 : {
cout <<'\n'<< "Enter Radius :" ;
cin >> radius;
cout <<'\n'<<"Area = "<< pi * radius * radius <<" Unit²" ; };
break;
case 2: {
cout <<'\n'<< "Enter Length :";
cin >> length;
cout <<'\n'<< "Enter Width :";
cin >> width;
cout <<'\n'<< "Area = " << length * width << " Unit²";};
break;
case 3: {
cout <<'\n'<< "Enter Height :";
cin >> height;
cout <<'\n'<< "Enter Base :";
cin >> base;
cout <<'\n'<<"Area = "<< 0.5 * height * base << " Unit²";}
break;
default : {cout << "You Typed It Wrong" << endl; }}}
break;
case 5 :{int day;
cout <<" Enter Day As Number :";
cin >> day;
system("clear");
cout <<'\n';
switch(day){
case 1 :{cout << "Sunday" << endl;};break;
case 2 :{cout << "Monday" << endl;};break;
case 3 :{cout << "Tuesday" << endl;};break;
case 4 :{cout << "Wednesday" << endl;};break;
case 5 :{cout << "Thursday" << endl;};break;
case 6 :{cout << "Friday" << endl;};break;
case 7 :{cout << "Saturday" << endl;};break;
default :{cout << "You Typed It Wrong" << endl;};}}
break;
case 6 :{int month;
cout <<" Enter Month As Number :";
cin >> month;
cout <<'\n';
system("clear");
switch(month){
case 1 :{cout << "January 31 Days" << endl;};break;
case 2 :{cout << "February 28 Days" << endl;};break;
case 3 :{cout << "March 31 Days" << endl;};break;
case 4 :{cout << "April 30 Days" << endl;};break;
case 5 :{cout << "May 31 Days" << endl;};break;
case 6 :{cout << "June 30 Days" << endl;};break;
case 7 :{cout << "July 31 Days" << endl;};break;
case 8 :{cout << "August 31 Days" << endl;};break;
case 9 :{cout << "September 30 Days" << endl;};break;
case 10 :{cout << "October 31 Days" << endl;};break;
case 11 :{cout << "November 30 Days" << endl;};break;
case 12 :{cout << "December 31 Days" << endl;};break;
default : {cout << "You Typed It Wrong" << endl;};}}
break;
case 7 :{float mark;
int switch_case;
cout <<"Enter Your Mark As Number : ";
cin >> mark;
if (mark >= 90){switch_case = 1;}
else if (mark >= 80){switch_case = 2;}
else if (mark >= 70){switch_case = 3;}
else if (mark >= 50){switch_case = 4;}
else {switch_case = 5;}
switch (switch_case){
case 1: { cout << "A" << endl; } break;
case 2: { cout << "B" << endl; } break;
case 3: { cout << "C" << endl; } break;
case 4: { cout << "D" << endl; } break;
case 5: { cout << "F" << endl; } break;}}
break;
case 8 :{int x;
while(true){
for ( x =1 ; x <= 30 ; x++){cout << "\033[32m GREEN " << 30-x <<"s"<<'\n'<<"\033[30m YELLOW"<<'\n'<<"\033[30m RED"<<'\n';
sleep(1);
system("clear");}
if (x = 30){;
for ( x = 30 ; x <= 40 ; x++){cout <<"\033[30m GREEN \n"<< "\033[33m YELLOW " << 40-x <<"s"<<'\n'<<"\033[30m RED \n"<<'\n';
sleep(1);
system("clear");};
};
if (x = 40){;
for ( x =40 ; x <= 70 ; x++){cout <<"\033[30m GREEN \n"<< "\033[30m YELLOW \n"<< "\033[31m RED " << 70-x <<"s"<<'\n';
sleep(1);
system("clear");};};
if (x = 70){
cout <<'\a' << '\a';}}}
break;
case 9 :{int user_convertion_selection;
cout << "Select convertion :" <<'\n'<<"1.Meter & Feet"<<'\n'<<"2.Km & mile"<<'\n'<< "Enter Your choice:";
cin >>user_convertion_selection ;
system("clear");
cout <<'\n';
switch(user_convertion_selection){
case 1 :{ int meter_feet_choices;
cout << "Select convertion :"<<'\n' <<"1.Meter to Feet"<<'\n'<<"2.Feet to Meter"<<'\n'<<"Enter Your choice:";
cin >> meter_feet_choices;
system("clear");
switch(meter_feet_choices){
case 1 :{
float meter_to_feet;
cout << "Enter Length In Meters :";
cin >>meter_to_feet ;
cout <<'\n'<<meter_to_feet<<" Meters = "<< meter_to_feet *3.28083989 <<"ft"<< endl;};
break;
case 2 :{
float feet_to_meter;
cout << "Enter Length In Feet :";
cin >>feet_to_meter ;
cout <<'\n' <<feet_to_meter<<" Feet = "<< feet_to_meter /3.28083989 <<"Meters"<< endl;};
break;
default: {cout <<"You Have Typed It wrong";};
}}
break;
case 2 :{
int km_mile_choices;
cout << "Select convertion :" <<'\n'<<"1.Km to Miles"<< '\n'<<"2.Miles to Km"<<'\n'<<"Enter Your choice :";
cin>> km_mile_choices;
system("clear");
switch (km_mile_choices){
case 1 : {
float km_to_mile;
cout << "Enter Length In Km: ";
cin >>km_to_mile;
cout <<'\n'<<km_to_mile<<" Km = "<< km_to_mile * 0.6213711 <<"miles" <<endl;};
break;
case 2 : {
float mile_to_km;
cout << "Enter Length In Mile: ";
cin >> mile_to_km;
cout <<'\n'<<mile_to_km<< " miles = "<< mile_to_km / 0.6213711 <<"Km"<< endl;};
break;
default :{cout<< "You have typed it wrong" <<endl;}
}}
break;
default :{cout << "You have typed it wrong" << endl;}}}
break;
case 10: {int lang_choice;
cout << "Select Language : \n 1-English \n 2-Spanish \n 3-French \n \n Enter Your Choice :";
cin >> lang_choice;
cout << " " << endl;
system("clear");
switch (lang_choice) {
case 1:
cout << "Hello!";
break;
case 2:
cout << "Hola!";
break;
case 3:
cout << "Salut!";
break;
default : {cout << "You Have Typed It Wrong " << endl;}}}
break;
default : {cout << "You Have Typed It Wrong " << endl;
}}}



    