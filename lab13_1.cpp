#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}
void stat(const double data[],int n,double B[]){
    double sum = 0;
    double max = data[0];
    double min = data[0];
    double product = 1.0;
    double sumInv = 0;
    
    for(int i = 0;i<n;i++){
        if(data[i]>max) max = data[i];
        if(data[i]<min) min = data[i];
        
        sumInv += 1.0/data[i];
        sum += data[i];
        product *= data[i]; 
        }
    B[0] = sum/n;
    
    double sumSD = 0;
    for(int i = 0;i<n;i++){
        sumSD += pow(data[i]-B[0],2);
        }
        
        B[1] = sqrt(sumSD / n);
        B[2] = pow(product,1.0/n);
        B[3] = n/sumInv;
        B[4] = max;
        B[5] = min;
        }