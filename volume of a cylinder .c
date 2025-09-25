#include <stdio.h>
#define PI 3.14159

int main() {
    float r, h, volume, surface_area;

    printf("Enter the radius of the cylinder: ");
    scanf("%f", &r);
    printf("Enter the height of the cylinder: ");
    scanf("%f", &h);

    volume = PI * r * r * h;
    surface_area = (2 * PI * r * r) + (2 * PI * r * h);

    printf("Volume of the cylinder: %.2f\n", volume);
    printf("Surface Area of the cylinder: %.2f\n", surface_area);

    return 0;
}