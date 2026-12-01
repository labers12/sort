#include <iostream>
#include "AllSort.h"

using namespace std;

int main()
{
    int mas[10] = {10,9,8,7,6,5,4,3,2,1};
    BubbleSort(mas,10);

    for (int i = 0; i != 10; ++i) {
        printf("%d", mas[i]);
    }

    return 0;
}
