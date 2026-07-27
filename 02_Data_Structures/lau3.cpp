#include <iostream>
using namespace std;
#define  ElemNo  10
typedef int InfoType; 
typedef char KeyType; 
struct  Element  { 
	KeyType   key; 
	InfoType  info; 
		}; 
struct Element  List[ElemNo+1]; 
int ListNum; 
//Khoi tao DS
void  Initialize() 
{  
	ListNum = 0; 
}
//Xuat DS
void xuat(int ListNum)
{
		for ( int i = 0; i <=ListNum-1; i++)  
		cout<<" "<<List[i].info<<List[i].key;
	cout<<endl;
}
//duyet DS
void Duyet() 
{  
	int i; 
	for ( i = 0; i <=ListNum-1; i++)  
	if (List[i].info==5) 
		{ 
		 List[i].info=10;
		} 
	cout<<"Danh sach sau khi thay doi la "<<endl;
	//for ( i = 0; i <=ListNum-1; i++)  
	//	 cout<<" "<<List[i].info<<List[i].key;
}
//nhap DS
void nhap(int ListNum)
{
	int i; 
	for ( i = 0; i <=ListNum-1; i++) 
	 	{
	 		cout<<" Nhap phan List["<<i<<"].info=";
	 		cin>>List[i].info;
	 		cout<<" Nhap phan List["<<i<<"].key=";
	 		cin>>List[i].key;
	 	}
}
int Search(char c) 
{ 
	int vitri=0; 
 	while ((vitri <ListNum) && (List[vitri].key!= c)) 
 	vitri++; 
 	if (vitri == ListNum) return -1;
 	else  return vitri; 
}
void  Insert(int k, Element  NewElem) 
{ 
 	int  i; 
	for (i = ListNum; i >= k; i--)   
	List[i+1] = List[i]; 
 	List[k] = NewElem;  
	ListNum++; 
}
int main()
{
	char x;
	Element s;
	int k;
	Initialize;
	cout<<" nhap so phan tu cua danh sach= "; 
	cin>>ListNum;
	cout<<" So phan tu toi da cua danh sach= ";
	cout<<ElemNo;
	cout<<endl;
	nhap(ListNum);
	//cout<<" Danh sach nhap vao la= "<<endl;
	// for ( int i = 0; i <=ListNum-1; i++)  
	//	 cout<<" "<<List[i].info<<List[i].key;
	//cout<<endl;
	cout<<" Danh sach nhap vao la= "<<endl;
	xuat(ListNum);
	Duyet();
	xuat(ListNum);
	cout<<endl;
	cout<<"nhap x=";
	cin>>x;
	cout<<"Vi tri cua "<<x<<" trong danh sach "<<Search(x);
	cout<<endl;
	cout<<"Nhap phan tu can chen: ";
	cout<<"Truong info=";
	cin>>s.info;
	cout<<endl;
	cout<<"Truong key=";
	cin>>s.key;
	cout<<endl;
	cout<<"Nhap k=";
	cin>>k;
	Insert(k,s);
	cout<<endl;
	 for ( int i = 0; i <=ListNum-1; i++)  
		 cout<<" "<<List[i].info<<List[i].key;
}
