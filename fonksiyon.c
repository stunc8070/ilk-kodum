/*
#include <stdio.h>
void Sor() {
  printf("Nasilsin?");
}
int main() {
  Sor();
 return 0;
}
*/


#include <stdio.h>
int faktoriyelBul(int n){
    if(n==0)
    return(1);
    int sonuc=1;
    for(int i=1; i<=n; i++)
    sonuc*=i;
    return (sonuc);
}
int main(){
int n;
printf("1/1!+1/2!+...+1/n! için n giriniz:");
scanf("%d",&n);

double toplam=0;
for(int i=1;i<=n;i++)
{
toplam += 1.0 / faktoriyelBul(i);
}
printf("Toplam:%lf", toplam);
return 0;
}
