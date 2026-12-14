package arrays

//You are given an integer array nums of length n. Create an array ans of length 2n where ans[i] == nums[i] and ans[i + n] == nums[i] for 0 <= i < n (0-indexed).

//Specifically, ans is the concatenation of two nums arrays.

//Return the array ans.


func getConcatenation(nums []int) []int{
	n := len(nums)
	ans := make([]int, 2 * n)
	for i, num := range nums{
		ans[i] = num
		ans[i + n] = num
	}
	return ans
}

// calculate the array length
//create a new array twice the size of the original array length
//traverse the new array and fill the indices i , i+n with values read in a single pass of the original array