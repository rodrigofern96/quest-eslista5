#include <stdio.h>
#include <stdlib.h>

void bubble(int v[], int n){
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(v[j]>v[j+1]){
                int t=v[j];
                v[j]=v[j+1];
                v[j+1]=t;
            }
}

int moda(int v[], int n){
    int valor=v[0], freq=1, maxfreq=1, moda=v[0];
    for(int i=1;i<n;i++){
        if(v[i]==valor) freq++;
        else {
            valor=v[i];
            freq=1;
        }
        if(freq>maxfreq){
            maxfreq=freq;
            moda=v[i];
        }
    }
    return moda;
}

int main(){
    int n=10, v[10];
    float media=0;

    for(int i=0;i<n;i++){
        v[i]=rand()%10;
        media+=v[i];
    }
    media/=n;

    bubble(v,n);

    float mediana;
    if(n%2==0) mediana=(v[n/2-1]+v[n/2])/2.0;
    else mediana=v[n/2];

    int m = moda(v,n);

    printf("Media: %.2f\n", media);
    printf("Mediana: %.2f\n", mediana);
    printf("Moda: %d\n", m);
}