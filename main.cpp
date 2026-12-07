#include <iostream>
#include <windows.h>
#include <time.h>
#include <string>

using namespace std;

string Conexion;
char NuevoDispo();

int main(void)
{
    NuevoDispo();
    char ConexionLetra=NuevoDispo();
    while(1){
        ConexionLetra=NuevoDispo();
        if (ConexionLetra != '0'){
       printf("%c \n", ConexionLetra);
        }
        Sleep(1000);
    }
    return 0;
}

char NuevoDispo(){
 char disposit = '0';

 char ConexionesLogicas[MAX_PATH];
 DWORD busqueda= GetLogicalDriveStrings(MAX_PATH, ConexionesLogicas);

 string DrivesComunes="";

 for (int i=0; i<busqueda; i++){
    if (ConexionesLogicas[i]>64 && ConexionesLogicas[i]<90){
        DrivesComunes.append(1,ConexionesLogicas[i]);
        if (Conexion.find(ConexionesLogicas[i])>100){
            disposit=ConexionesLogicas[i];
        }
    }
 }
 Conexion=DrivesComunes;

 return disposit;
 }
