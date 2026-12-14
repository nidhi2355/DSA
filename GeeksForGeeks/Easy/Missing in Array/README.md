# Missing in Array

## Difficulty: Easy

## Platform: GeeksForGeeks

## Problem Link
[View Problem](https://www.geeksforgeeks.org/problems/missing-number-in-array1416/1)

## Solved On
14 Dec 2026 at 03:52 pm

<h2><a href="https://www.geeksforgeeks.org/problems/missing-number-in-array1416/1">Missing in Array</a></h2><h3>Difficulty Level: Easy</h3><hr><p class="first-token" style="font-family: 'Google Sans Text', sans-serif !important; line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;" data-path-to-node="0"><span style="font-size: 14pt;"><span class="" style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;">Given an array <strong>arr[] </strong></span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;">of size </span><span class="math-inline" style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;" data-math="n - 1" data-index-in-node="29">n - 1</span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;"> containing distinct integers in the range </span><span class="math-inline" style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;" data-math="[1, n]" data-index-in-node="77">[1, n]</span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;">.</span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;"> The array represents a permutation of the integers from 1</span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;"> to n</span><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;">&nbsp;with exactly one element missing.</span></span></p><p style="font-family: 'Google Sans Text', sans-serif !important; line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important;" data-path-to-node="1"><span style="line-height: 1.15 !important; margin-top: 0px !important; margin-left: 0px !important; margin-right: 0px !important; font-size: 14pt;">Find and return the missing element.</span></p><p><span style="font-size: 14pt;"><strong>Examples:</strong></span></p><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr[] = [1, 2, 3, 5]
<strong>Output: </strong>4
<strong>Explanation: </strong>All the numbers from 1 to 5 are present except 4.<br></span></pre><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr[] = [8, 2, 4, 5, 3, 7, 1]
<strong>Output:</strong> 6
<strong>Explanation: </strong>All the numbers from 1 to 8 are present except 6.</span></pre><pre><span style="font-size: 14pt;"><strong>Input: </strong>arr[] = [1]
<strong>Output: </strong>2
<strong>Explanation: </strong>Only 1 is present so the missing element is 2.<br></span></pre>