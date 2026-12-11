class Solution(object):
    def reversePrefix(self, word, ch):
        """
        :type word: str
        :type ch: str
        :rtype: str
        """
        n= len(word)
        ind=-1

        for i in range(n):
            if word[i]==ch:
                ind=i
                break

        if i==-1:
            return word

        res=""
        for i in range(ind, -1, -1):
            res+= word[i]

        for i in range(ind+1, n):
            res+= word[i]

        return res