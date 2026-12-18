package arrays

import "sort"

/*
Group Anagrams

Given an array of strings strs, group all anagrams together into sublists. You may return the output in any order.

An anagram is a string that contains the exact same characters as another string, but the order of the characters can be different.


*/

func groupAnagrams(strs []string)[][]string{
	res := make(map[string][]string)

	for _, s := range strs{
		sortedS := sortString(s)
		res[sortedS] = append(res[sortedS], s)
	}

	var result [][]string
	for _, group := range res{
		result = append(result, group)
	}
	return result
}

func sortString(s string) string{
	characters := []rune(s)
	sort.Slice(characters, func(i,j int)bool{
		return characters[i] < characters[j]
	})
	return string(characters)
}