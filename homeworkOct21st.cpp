#include<iostream>
#include<cstdio>
using namespace std;
int main()//小孩子分糖果 
{
	int ia = 8;
	int ib = 9;
	int ic = 10;
	ia = (ia - ia%3)/3;
	ib = ib+ia;
	ic = ic+ia;
	ib = (ib - ib%3)/3;
	ic = ic+ib;
	ia = ib+ia;
	ic = (ic - ic%3)/3;
	ia = ic+ia;
	ib = ic+ib;
	printf("%d %d %d\n",ia,ib,ic);
	return 0;
}
int main()//人工智能逼近 
{
	int a = 0;
	int b = 0; 
	cin >> a >> b;
	cout << a+b-16 << endl << a+b-3 << endl << a+b-1 << endl << a+b;
	return 0;
}
int main()//鸡兔同笼 
{
	int ihead = 0;
	int ifoot = 0;
	int ichics = 0;
	int irabis = 0;
	cin >> ihead >> ifoot;
	irabis = (ifoot - ihead*2)/2;
	ichics = ihead - irabis;
	int icheck = 0;
	icheck = irabis*4+ichics*2;
	printf("%d %d %d %d %d\n",ihead,ifoot,ichics,irabis,icheck);
	if(icheck == ifoot && ichics >= 0 && irabis >= 0)
		{
			printf("chickens = %d; rabbits = %d",ichics,irabis);
		}
	else
		printf("No solution!");
	return 0;
}
int main()//存疑，用取模的方法获得每个数位的数（无法正常运行） 
{
	int inum = 0;
	int inum1 = 0;
	int inum10 = 0;
	int inum100 = 0;
	int inum1000 = 0;
	int sum = 0;
	cin >> inum;
	inum1 = inum & 10;//?????????????????
	inum10 = ((inum-inum1) & 100)/10;
	inum100 =((inum - inum10*10 - inum1) & 1000)/100;
	inum1000 = (inum - inum100*100 - inum10*10 - inum1*1)/1000;
	sum = inum1+inum10+inum100+inum1000;
	cout << sum <<endl<< inum <<endl<< inum1<<endl<<inum10<<endl<<inum100<<endl<<inum1000<<endl;
	return 0;
}
int main()//前一题的另一解法（正常运行） 
{
	int num10_1=0;
	int num10_2=0;
	int num10_3=0;
	int num10_4=0;
	int numinput=0;
	cin >> numinput;
	num10_4 = numinput/1000;
	num10_3 = numinput/100 - num10_4*10;
	num10_2 = numinput/10 - num10_4*100 - num10_3*10;
	num10_1 = numinput - num10_4*1000 - num10_3*100 - num10_2*10;
	int sum = num10_1 + num10_2 + num10_3 + num10_4;
	cout << sum << endl;
	return 0;
} 
int main()//三位整数的倒序变换 
{
	int num10_1=0;
	int num10_2=0;
	int num10_3=0;
	int numinput=0;
	cin >> numinput;
	num10_3 = numinput/100; 
	num10_2 = numinput/10 - num10_3*10;
	num10_1 = numinput - num10_3*100 - num10_2*10;
	int sum = num10_1*100 + num10_2*10 + num10_3 ; 
	cout << sum << endl;
	return 0;
} 
int main ()//sec变标准显示时间转换器 
{
	long long lltime = 0;
	cin >> lltime ;
	long long llh = 0;
	long long llmin = 0;
	long long llsec = 0;
	llh = lltime/3600;
	llmin = (lltime - llh*3600)/60;
	llsec = (lltime - llh*3600 - llmin*60);
	printf("%d:%d:%d",llh,llmin,llsec);
	return 0;
 } 
