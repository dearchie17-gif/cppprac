// Practical 24: Matrix class with menu
#include<iostream>
using namespace std;
class Matrix{
    int a[10][10],r,c;
public:
    void input(){ cout<<"Rows Cols: ";cin>>r>>c; for(int i=0;i<r;i++) for(int j=0;j<c;j++) cin>>a[i][j]; }
    void display(){ for(int i=0;i<r;i++){ for(int j=0;j<c;j++) cout<<a[i][j]<<" "; cout<<endl; } }
    Matrix add(Matrix& m){ Matrix res; res.r=r; res.c=c; for(int i=0;i<r;i++) for(int j=0;j<c;j++) res.a[i][j]=a[i][j]+m.a[i][j]; return res; }
    Matrix subtract(Matrix& m){ Matrix res; res.r=r; res.c=c; for(int i=0;i<r;i++) for(int j=0;j<c;j++) res.a[i][j]=a[i][j]-m.a[i][j]; return res; }
    Matrix multiply(Matrix& m){ Matrix res; res.r=r; res.c=m.c; for(int i=0;i<r;i++) for(int j=0;j<m.c;j++){ res.a[i][j]=0; for(int k=0;k<c;k++) res.a[i][j]+=a[i][k]*m.a[k][j]; } return res; }
    Matrix transpose(){ Matrix res; res.r=c; res.c=r; for(int i=0;i<r;i++) for(int j=0;j<c;j++) res.a[j][i]=a[i][j]; return res; }
};
int main(){
    Matrix m1,m2; m1.input(); m2.input();
    int ch; Matrix res;
    cout<<"1.Add 2.Sub 3.Mul 4.Transpose: "; cin>>ch;
    if(ch==1) res=m1.add(m2);
    else if(ch==2) res=m1.subtract(m2);
    else if(ch==3) res=m1.multiply(m2);
    else res=m1.transpose();
    res.display(); return 0;
}
