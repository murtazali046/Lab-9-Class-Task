#include<iostream>
using namespace std;
int main ( ){
    int doctor{7}, time_in_day{}, inPatients{}, treatedPatients{}, untreatedPatients{};
    int total_treated_patients{}, total_untreated_patients{};

    cout<<"Please enter the time period in Day : ";
    cin>>time_in_day;

    for ( int a = 1; a<= time_in_day; a++ ){

        if ( a%3 == 0 ){
            if ( untreatedPatients > treatedPatients ){
                cout<<"Day "<<a<<" : By this moment the treated patients are "<<total_treated_patients
                <<", and untreated are "<<total_untreated_patients<<". New doctor is appointed."<<endl;
                doctor++;
            }
        }

        cout<<"Please enter total patients in "<<a<<" day : ";
        cin>>inPatients;


        if ( inPatients >= doctor ){
            treatedPatients = doctor;
            untreatedPatients = inPatients - treatedPatients;
        } else {
            treatedPatients = inPatients;
            untreatedPatients = 0; 
        }
        

        total_treated_patients += treatedPatients;
        total_untreated_patients += untreatedPatients;

        cout<<"Day "<<a<<" : "<<treatedPatients<<" treated and "<<untreatedPatients<<" 
        untreated patients for the day."<<endl;


    }
    cout<<"Total Treated Patients : "<<total_treated_patients<<endl;
    cout<<"Total Untreated Patients : "<<total_untreated_patients<<endl;
}