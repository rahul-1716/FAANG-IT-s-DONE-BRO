package arrays

import "sort"

//Given two strings s and t, return true if the two strings are anagrams of each other, otherwise return false.

//Two strings are anagrams if they contain the same characters, with each character appearing the same number of times, regardless of order.

func isAnagram(s string, t string) bool {
	if len(s) != len(t){
		return false
	}

	sRunes := []rune(s)
	tRunes := []rune(t)

	sort.Slice(sRunes, func(i,j int) bool {
		return sRunes[i] < sRunes[j]
	})

	sort.Slice(tRunes, func(i,j int)bool{
		return tRunes[i] < tRunes[j]
	})

	for i:= range sRunes{
		if sRunes[i] != tRunes[i]{
			return false
		}
	}
	return true
}

// A rune is a unicode code point (an int32)
//in Go strings are a sequence of bytes