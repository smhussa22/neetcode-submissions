class Solution 
{
public:

    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) 
    {
    
        vector<int>& A { nums1 }; // smaller of the two, and we will run binary search on it since it is smaller
        vector<int>& B { nums2 };    

        if (B.size() < A.size())
        {
            swap(A, B); // O(1) swap of pointers since its a container
        }

        int nA {static_cast<int>(nums1.size())};    
        int nB {static_cast<int>(nums2.size())};  
        
        // we need two know how much is in half of the elements, because that lets us determine
        // how much elements in each array do we take into a certain partition
        int total {nA + nB}; 
        int half {(total + 1) / 2};

        int l {0};
        int r {nA};

        while (l <= r)
        {

            int i {(l + r) / 2}; // index of the last element in the left partition of A
            int j {half - i}; // index in the last element of the left partition of B

            // i/j are how many elements of A/B go into a partition
            // left partition thus is A[0...i-1], and i would actually be the index of the one outside the left partition
            // note that we use INT MIN/MAX if the variables are out of bounds
            // when we compare the first element in B's right partition (B_right), we wanna make sure its
            // >= the last element in A's left partition (A_left), handling edge cases such as when there is 0 elements in
            // A's left partition.
            int A_left { i > 0 ? A[i - 1] : INT_MIN };
            int A_right { i < A.size() ? A[i] : INT_MAX};
            int B_left { j > 0 ? B[j - 1] : INT_MIN};
            int B_right { j < B.size() ? B[j] : INT_MAX };

            // successful partitioning; we can now find the median depending on length
            if (A_left <= B_right and B_left <= A_right)
            {

                // the odd case; we just take the maximum value of the two partitions
                if (total % 2 != 0)
                {
                    return max(A_left, B_left);
                }
                // tkae the maximum of the left partition, and the minimum of the right partion
                return static_cast<double>(max(A_left, B_left) + min(A_right, B_right)) / 2.0;

            }
            else if (A_left > B_right) // our partitioning was bad; e.g. A_left >= B_right
            {
                r = i - 1; // A includes too many large elements; decrease
            }
            else
            {
                l = i + 1; // B c
            }

        }

        return -1.0;

    }
};
