#include<cstdio>
#include<iostream>
using namespace std;
int main()//输出不同的数 
{
	float fnum1 = 0.0;
	float fnum2 = 0.0;
	int inum = 0;
	char cword;
	cin >> fnum1 >> inum >> cword >> fnum2;
	printf("%c %d %.2f %.2f",cword,inum,fnum1,fnum2);
	return 0; 
 }
 int main()//打折系统 
 {
 	int iusedprice = 0;
 	int idiscount = 0;
 	float frecentprice = 0.0;
 	cin >> iusedprice >> idiscount;
 	frecentprice = iusedprice*idiscount*0.1;
	printf("%.2f",frecentprice);
 	return 0;
 }
 int main()//根据身高的标准体重转换 
 {
 	int istdhightcm = 0;
 	float fstdweightkg_2 = 0.0;
 	cin >> istdhightcm;
 		fstdweightkg_2 = (istdhightcm - 100)*0.9*2;
 		printf("%.1f",fstdweightkg_2);
 	return 0;
 }
 int main()//星期转换器 
 {
 	int iday = 0;
 	int iexpct = 0;
 	cin >> iday;
 	iexpct = iday +2;
 	iexpct = iexpct % 7;
 	cout << iday << " " << iexpct << endl;
 	if(iexpct==0)
        cout << '7' << endl;
    else
        cout << iexpct << endl; 	
 	return 0;
  }
  int main()//自动排大小 
  {
  	int iA = 0;
  	int iB = 0;
  	int iC = 0;
  	cin >> iA >> iB >> iC ;
	cout << "Sum is " << iA+iB+iC << endl;
  	float fAve = (iA+iB+iC)/3.0;//编程中除以整型结果就为整型，除以浮点数结果就为浮点数！！！！ 
  	printf("Average is %.1f\nProduct is %d\n",fAve,iA*iB*iC);
  	int imin1 = 0;
  	int imax1 = 0;
  	if(iA>=iB)
  		{
		 imax1 = iA;
		 imin1 = iB;
		}
  	else
  		{
		imax1 = iB;
		imin1 = iA;
		}
	if(imax1<=iC)
		imax1 = iC;
	else
		imax1 = imax1;
	if(imin1<=iC)
		imin1 = imin1;
	else
		imin1 = iC;
	printf("Smallest is %d\nLargest is %d",imin1,imax1);
  	return 0;
   }
