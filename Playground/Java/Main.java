package Playground.Java;

import java.util.ArrayList;

public class Main {
    public static void main(String[] args) {

        int[] nums1 = { 1, 3 };
        int[] nums2 = { 2 };

        // int size = nums1.length > nums2.length ? nums1.length : nums2.length;
        int size = nums1.length + nums2.length;
        ArrayList<Integer> nums = new ArrayList<>();
        System.out.println(size);
        double total = 0;
        int pointer1 = 0;
        int pointer2 = 0;

        for (int i = 0; i < size - 2; i++) {

            if (nums1.length < size) {
                total += nums2[pointer2];
                nums.add(nums2[pointer2]);
                pointer2++;
            } else if (nums2.length < size) {
                total += nums1[pointer1];
                nums.add(nums1[pointer1]);
                pointer1++;
            } else {
                if (nums1[pointer1] < nums2[pointer2]) {
                    total += nums1[pointer1];
                    nums.add(nums1[pointer1]);
                    pointer1++;
                } else if (nums1[pointer1] > nums2[pointer2]) {
                    total += nums2[pointer2];
                    nums.add(nums2[pointer2]);
                    pointer2++;
                } else {
                    total += nums1[pointer1];
                    nums.add(nums1[pointer1]);
                    pointer1++;
                    pointer2++;
                }
            }

        }

        double mean = total / 2;
        System.out.println(total);
        System.out.println(mean);
        System.out.println(nums);
    }

}
