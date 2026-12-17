class Solution(object):
    def isPalindrome(self, x):
       tem=x
       rev=0
       if x<0:
        return False
       while x>0:
        rem=x%10
        rev=rev*10 +rem
        x=x//10
       if rev==tem:
        return True
       else:
        return False 
           