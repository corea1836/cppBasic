
#include <iostream>

int MergeSortArray()
{
    int nums1[7] = { 1, 2, 7, 8, 0, 0, 0 };
    int nums2[3] = { 2, 5, 6 };
    int m = 4;
    int n = 3;

    int r = m + n - 1;
    int i = m - 1;
    int j = n - 1;

    while (r >= 0)
    {
        if (nums1[i] > nums2[j])
        {
            nums1[r--] = nums1[i--];
        }
        else
        {
            nums1[r--] = nums2[j--];
        }
    }


    for (int k = 0; k < m + n; k++)
    {
        std::cout << nums1[k] << " ";
    }

    std::cout << "\n";

    return 0;
}

bool versions[256] = {};

bool isBadVersion(int n)
{
    int l = 0;
    int r = n;

    while (l < r)
    {
        int mid = (l + r) / 2;
        if (versions[mid] == true)
        {
            r = mid;
        }
        else
        {
            l = mid + 1;
        }
    }

    return l;
}

int main()
{
    int n = 0;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        versions[i] = false;
    }

    int bad = 0;
    std::cin >> bad;

    for (int i = bad; i < n; i++)
    {
        versions[i] = true;
    }

    int result = isBadVersion(n);
    std::cout << result << "\n";
    return 0;
}
