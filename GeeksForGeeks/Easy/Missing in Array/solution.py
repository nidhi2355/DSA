class Solution:
    def missingNum(self, arr: list[int]) -> int:
        xor1=0
        xor2=0
        n= len(arr)
        
        for i in range(n):
            xor1^=(i+1)
            xor2^=arr[i]
            
        xor1^=(n+1)
        
        return xor1^xor2