import java.util.HashSet;

class Solution {
    public int solution(int[] A) {

        HashSet<Integer> set = new HashSet<>();

        // Loop through array
        for (int i = 0; i < A.length; i++) {
            int value = Math.abs(A[i]);
            set.add(value);
        }

        return set.size();
    }
}