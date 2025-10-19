#include<iostream>
#include<opencv2/opencv.hpp>
using namespace cv;
using namespace std;
int main() {
	Mat img = imread("obj.jpg");
	Mat imghsv, mask1, imgcanny, imgdraw;
	int hmin = 128, hmax = 179, smin = 132, smax = 255, vmin = 173, vmax = 255;//ºì
	cvtColor(img, imghsv, COLOR_BGR2HSV);
	Scalar low(hmin, smin, vmin);
	Scalar max(hmax, smax, vmax);
	inRange(imghsv, low, max, mask1);
	imshow("mask", mask1); 
	imshow("img", img);
	//
	/*Mat bina;	
	int a = 0, b = 0;
		namedWindow("ab", (0, 0));
		createTrackbar("a", "ab", &a, 255);
		createTrackbar("b", "ab", &b, 255);
	while(true){
		threshold(img, bina, a, b, THRESH_BINARY);
		imshow("bina", bina);
		waitKey(1);
	}*/
	Canny(mask1, imgcanny, 20, 60);
	imshow("imgcanny", imgcanny);
	//vector<vector<Point>> cont;
	//vector<Vec4i> hier;
	//findContours()
	//drawContours(mask1, cont, -1, Scalar(0, 255, 0), 5);
	imshow("imgdraw", mask1);

	waitKey(0);
	return 0;
}