package arrays

func hasDuplicate(nums []int) bool {
	seen := make(map[int]bool)
	for _, num := range nums {
		if seen[num] {
			return true
		}
		seen[num] = true
	}
	return false
}

//The map is a key integer and bool value pair
//iterate through all values of nums, assign true if found, false if not found,
//if condition comes first since the second number needs to be present to check the prior number is a duplicate or not eg: [1,1] | [1.2]