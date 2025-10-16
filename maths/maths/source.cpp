#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <cstdint>
float add(float, float);
float sub(float, float);
float mult(float, float);
float divide(float, float);
void printAllPres(float);
void print2p(float);
void print4p(float);
void print8p(float);
float pythag(float, float, float, float);

int main(int argc, char** arv)
{
	float fx = 4.1f;
	float fy = 3.2f;
	double dx = 1.1;
	double dy = 2.2;

	float fMult = mult(fx,fy);
	float fDiv = divide(fx, fy);
	float fAdd = add(fx, fy);
	float fSub = sub(fx, fy);

	double dMult = mult(dx, dy);
	double dDiv = divide(dx, dy);
	double dAdd = add(dx, dy);
	double dSub = sub(dx, dy);

	printf("Floats:\n");
	printf("%f * %f:\n",fx,fy);
	printAllPres(fMult);

	printf("\n%f / %f:\n", fx, fy);
	printAllPres(fDiv);

	printf("\n%f + %f:\n", fx, fy);
	printAllPres(dAdd);

	printf("\n%f - %f:\n", fx, fy);
	printAllPres(fSub);

	printf("Double:\n");
	printf("%f * %f:\n", dx, dy);
	printAllPres(fMult);

	printf("\n%f / %f:\n", dx, dy);
	printAllPres(dDiv);

	printf("\n%f + %f:\n", dx, dy);
	printAllPres(dAdd);

	printf("\n%f - %f:\n", dx, dy);
	printAllPres(dSub);

	float x;
	printf("\nEnter a float:\n");
	scanf_s("%f",&x);

	float sqrtX = sqrtf(x);
	float powX = powf(x,3.0);
	printf("\nThe values of sqrt(%f) are:\n",x);
	printAllPres(sqrtX);

	printf("The values of %f^3 are:\n", x);
	printAllPres(powX);

	float y;
	printf("\nEnter a float:\n");
	scanf_s("%f", &y);

	float ceilY = ceilf(y);
	float floorY = floorf(y);
	float roundY = roundf(y);
	float absY = fabs(y);
	printf("\nThe ceiling of %f is:\n", y);
	printAllPres(ceilY);

	printf("The floot of %f is:\n", y);
	printAllPres(floorY);

	printf("The rounded value of %f is:\n", y);
	printAllPres(roundY);

	printf("The absY value of %f is:\n", y);
	printAllPres(absY);

	float z;
	printf("\nEnter a float:\n");
	scanf_s("%f", &z);

	float logZ = logf(z);
	float log10Z = log10f(z);
	float expZ = expf(z);
	printf("\nThe log of %f is:\n", z);
	printAllPres(logZ);

	printf("The base 10 log of %f is:\n", z);
	printAllPres(log10Z);

	printf("e^%f is:\n", z);
	printAllPres(expZ);

	float valX;
	float valY;
	printf("Enter the values for the first coordinate in format x,y:\n");
	scanf_s("%f,%f",&valX, &valY);

	float valX2;
	float valY2;
	printf("\nEnter the values for the second coordinate in format x,y:\n");
	scanf_s("%f,%f", &valX2, &valY2);

	float dist = pythag(valX, valX2, valY, valY2);
	printf("\nThe distance betweern point (%f;%f) and (%f;%f):\n",valX,valY,valX2,valY2);
	printAllPres(dist);
}

float pythag(float x1, float x2, float y1, float y2) {
	float xDiff = sub(x1,x2);
	float yDiff = sub(y1, y2);

	float distance = sqrtf(powf(xDiff,2.0) + powf(yDiff,2.0));
	return distance;
}
float add(float x, float y) {
	return x + y;
}
float sub(float x, float y) {
	return x - y;
}
float mult(float x, float y) {
	return x * y;
}
float divide(float x, float y) {
	return x / y;
}

void printAllPres(float x) {
	print2p(x);
	print4p(x);
	print8p(x);
}
void print2p(float x) {
	printf("%.2f\n",x);
}
void print4p(float x) {
	printf("%.4f\n", x);
}
void print8p(float x) {
	printf("%.8f\n\n", x);
}