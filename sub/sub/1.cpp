#include <iostream>
#include <cmath>
using namespace std;
struct Rect
{
	short id = 0;
	int color = 0;
	double point_x = 0;
	double point_y = 0;
	double width = 0;
	double height = 0;
};//存放数值
class Armor
{
public:
	void show(double x,double y)//以（x,y）形式输出点
	{
		cout << "(" << x << "," << y << ") ";
	}
	void id(Rect *r)//id
	{
		cout << "ID：" << r->id<<" ";
	}
void Central_Point(Rect *r)//中心点坐标
	{
		double rs_x=r->point_x + r->width / 2;
		double rs_y = r->point_y + r->height / 2;
		show(rs_x, rs_y);
	}
void Diagonal(Rect *r) //对角线
	{
	int rs_d = sqrt(r->width * r->width + r->height * r->height)*100;//强制转化
	cout << "长度："<<(double)rs_d / 100 << endl;
	}
void Armor_Point(Rect *r)//按顺序输出各个点
{
	show(r->point_x, r->point_y);//左上
	show(r->point_x + r->width, r->point_y);//右上
	show(r->point_x + r->width, r->point_y + r->height);//右下
	show(r->point_x, r->point_y + r->height);//左下
}
void Armor_Color(Rect *r)//颜色
{
	if (r->color == 0)
	{
		cout << "颜色：蓝"<<endl;
	}
	else cout << "颜色：红"<<endl;
}
};
int main()
{
	Rect R;
	Rect *R1=&R;
	Armor A;
	Armor *A1=&A;//指针
	cin >> R1->id >> R1->color;
	cin >> R1->point_x >> R1->point_y >> R1->width >> R1->height;//输入数值
	A1->id(R1);
	A1->Armor_Color(R1);
	A1->Central_Point(R1);
	A1->Diagonal(R1);
	A1->Armor_Point(R1);//输出其他值
	system("pause");
	return 0;
}