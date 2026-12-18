package arrays

import "sort"

//Longest Common Prefix
/*
You are given an array of strings strs. Return the longest common prefix of all the strings.

If there is no longest common prefix, return an empty string ""
*/

func longestCommonPrefix(strs []string) string {
    if len(strs) == 1 {
		return strs[0]
	}

	sort.Strings(strs)
	first := strs[0]
	last := strs[len(strs) - 1]
	n := len(first)

	if len(last) < n {
		n = len(last)
	}

	for i := 0; i < n; i++{
		if first[i] != last[i]{
			return first[:i]
		}
	}
	return first
}
