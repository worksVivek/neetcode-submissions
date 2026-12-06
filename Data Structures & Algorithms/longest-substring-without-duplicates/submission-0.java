class Solution {
    public int lengthOfLongestSubstring(String s) {
        int result = 0 ; 
        int left =0 ;
        int right = 0 ;
        int maxlen=0;
        HashSet<Character> seen = new HashSet<>();
        for(right=0; right<s.length();right++){
            while(seen.contains(s.charAt(right))){
                seen.remove(s.charAt(left));
                left++;
                
            }
            seen.add(s.charAt(right));
            result = right-left+1;
            maxlen=Math.max(maxlen,result);
        }
    return maxlen;
    }
}
