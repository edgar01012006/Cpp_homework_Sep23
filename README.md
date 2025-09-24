1. Overloaded area function
Write overloaded functions area to calculate:
the area of a circle: area(double radius)

the area of a rectangle: area(int width, int height)

the area of a triangle: area(double base, double height)

In main, call all versions and print the results.

2. Overloaded print function
Implement overloaded print functions that handle:
a single integer

a std::string

an array of integers

Test with different inputs in main.

3. Overloaded sum with type promotion
Write overloaded functions:
int sum(int a, int b);
double sum(double a, double b);

In main:
Call sum(3, 4)

Call sum(3.5, 2.5)

Call sum(3, 2.5)

👉 Observe which overload is chosen in each case and explain why conversions/promotions happen.

4. Overload Ambiguity Experiment
Write overloaded functions:
void show(long x);
void show(float x);

In main:
Call show(5);

Call show(5.0);

Call show(5.0f);

👉 Some calls will compile, some may lead to ambiguity
