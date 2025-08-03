/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Gauss-Seidel algorithm  
 * https://github.com/iamkaro/Gauss-Seidel-Algorithm.git
 * Copyright © 2013 developed. 
 */

#include<iostream>
#include<fstream> 
#include<math.h>

#include "tools.cpp" 
#include "consts.cpp" 

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std; 


void PrintAB (float AB[100][101], int n); 
void PrintX(float X[100], int n); 
 

int main()
{
	float A[100][101], X[100], T; 
 	int i,j,l,h,k,n,m;

	clrscr();
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Gauss–Seidel algorithm "; 
    cout<<"\n\n Enter n: "; cin>>n;    

	m = n+1; 

    for(i=0;i<n;i++) 
      for(j=0;j<m;j++) 
        A[i][j] = none; 

    Input: ; 
    clrscr(); 
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Gauss–Seidel algorithm ";  
    cout<<"\n\n Enter Matrix [A:B] >> "; 
    PrintAB(A, n);  
    cout<<"\n"; 
    for(i=0;i<n;i++) 
        for(j=0;j<n;j++)
            if (A[i][j] == none) 
            {
                gotoxy( 13+5+(j*12) ,  7+(i*2) ); 
                cin>>A[i][j]; 
                goto Input;
            } 
	for(i=0;i<n;i++) 
		if (A[i][n] == none) 
		{
			gotoxy( 13+8+(n*12) ,  7+(i*2) ); 
			cin>>A[i][n];  
			goto Input;
		} 


	clrscr(); 
    cout<<"\n         I am Karo  "; 
    cout<<"\n       # Gauss–Seidel algorithm ";  
	cout<<"\n\n Input [ A:B ] : "; 
	PrintAB(A, n); 	


	for (i=1; i<n; i++)
	{
		if (A[i-1][i-1]==0)
		{
			l=i;
			while (l<n || (A[l][i-1]==0))	
				 l=l+1;   
			if (l==n &&  A[l][i-1]==0)
				l=-1; 
			if (l<=n && l>0) 	
				for (h=0;h<(n+1);h++)
				{
					T=A[l][h];
					A[l][h]=A[i-1][h];
					A[i-1][h]=T;
				}
		}
		for (k=i;k<n;k++)
			for (j=i;j<(n+1);j++)
				A[k][j]=A[k][j]-((A[k][i-1]*A[i-1][j])/A[i-1][i-1]);  
	}
	for (i=0;i<n;i++)
		for (j=i+1;j<n;j++)
			A[j][i]=0; 
	for(i=0;i<n;i++) 
		X[i]=0;
	
	X[n-1]=A[n-1][n]/A[n-1][n-1];
	for (i=(n-2);i>=0;i--)
	{
		X[i]=A[i][n];
		for(j=i+1;j<n;j++)
			X[i]=X[i]-(X[j]*A[i][j]); 
		X[i]=X[i]/A[i][i];
	}


	cout<<"\n\n Result: ";  
	
	cout<<"\n\n     [ A:B ] = "; 
	PrintAB(A, n); 
	
	cout<<"\n\n     X = "; 
	PrintX(X, n); 

	cout<<"\n\n"; 
	getch();

	return 0; 
}


void PrintAB(float AB[100][101], int n)   
{
    int i, j, m =n+1; float v; 
	cout<<"\n"<<Space(10)<<"+--"<<Space(12*(n+1))<<"   "<<"--+"; 
	string sps = Space((12*n))+" | "+Space(12);  
    for(i=0; i<n; i++) 
    { 
        cout<<"\n"<<Space(10)<<"|  "; 
        for(j=0;j<m;j++) 
        {
			if (j == n) 
				cout<<" | ";  
            v = AB[i][j]; 
            if (v == none) cout<<"    ???     "; 
            else PrintCenter( v , 12); 
        }
        cout<<"  |";  
        if (i < (n-1)) 
            cout<<"\n"<<Space(10)<<"|  "<<sps<<"  |";  
    } 
    cout<<"\n"<<Space(10)<<"+--"<<Space(12*(n+1))<<"   "<<"--+ "<<n<<"x"<<m;  
}


void PrintX(float X[100], int n) 
{
	float v;
	string sps = Space(12);  
	cout<<"\n"<<Space(10)<<"+--"<<sps<<"--+";  
    for(int i=0; i<n; i++) 
    { 
        cout<<"\n"<<Space(10)<<"|  "; 
		v = X[i]; 
		if (v == none) cout<<"    ???     "; 
		else PrintCenter( v , 12); 
        cout<<"  |";  
        if (i < (n-1)) 
            cout<<"\n"<<Space(10)<<"|  "<<sps<<"  |";  
    } 
	cout<<"\n"<<Space(10)<<"+--"<<sps<<"--+ "<<n<<"x"<<1; 
}

