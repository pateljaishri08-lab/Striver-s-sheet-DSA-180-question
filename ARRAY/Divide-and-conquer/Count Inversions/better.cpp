class Solution {
public:

    long long merge(vector<int>& a, int l, int mid, int r)
    {
        int i = l;
        int j = mid + 1;
        int k = l;

        vector<int> b(r - l + 1);

        long long count = 0;

        while (i <= mid && j <= r)
        {
            if (a[i] <= a[j])
            {
                b[k - l] = a[i];
                i++;
            }
            else
            {
                b[k - l] = a[j];

                count += (mid - i + 1);

                j++;
            }
            k++;
        }

        while (i <= mid)
        {
            b[k - l] = a[i];
            i++;
            k++;
        }

        while (j <= r)
        {
            b[k - l] = a[j];
            j++;
            k++;
        }

        for (k = l; k <= r; k++)
        {
            a[k] = b[k - l];
        }

        return count;
    }

    long long mergeSort(vector<int>& a, int l, int r)
    {
        long long count = 0;

        if (l < r)
        {
            int mid = l + (r - l) / 2;

            count += mergeSort(a, l, mid);

            count += mergeSort(a, mid + 1, r);

            count += merge(a, l, mid, r);
        }

        return count;
    }

    long long int numberOfInversions(vector<int> nums)
    {
        int n = nums.size();

        return mergeSort(nums, 0, n - 1);
    }
};