#include<iostream>
using namespace std;
float powers(float x, int count );
int factorial( int count );

int main (){
    float x_value{}, sum{1}, power{}, divider {} ;
    int count{0}, fact{};
    cout<<"Please enter the value of x : ";
    cin>>x_value;

    for ( int a = 2; a<=5; a++ ){
        count += 2 ;

        power = powers( x_value, count );
        fact = factorial( count );

        divider = power / fact ;
        
        if ( a%2==0 ){
            sum -= divider;
        } else {
            sum += divider;
        }    
    }
    cout<<"Final result after execute the 5th term of cosine series : "<<sum;
}

float powers ( float x, int count ){
    float power_value{1};
    for ( int i = 1; i<=count ; i++ ){
        power_value *= x;
    }
    return power_value;
}

int factorial (int count ){
    int fact_value{1};
    for ( int j = 1; j<=count; j++ ){
        fact_value *= j;
    }
    return fact_value;
}