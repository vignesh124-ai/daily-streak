class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        freq={}
        l1=[]
        for i in bulbs:
            freq[i]=freq.get(i,0)+1
        for key,value in freq.items():
            if value%2!=0:
                l1.append(key)
        l2=sorted(l1)
        return l2