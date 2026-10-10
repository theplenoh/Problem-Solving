class Solution {
    public static void solution(String[] cpr) {
        int[] answer = {0, 0, 0, 0, 0};
        String[] basic_order = {"check", "call", "pressure", "respiration", "repeat"};

        for(int i=0; i<5; i++){
            for(int j=0; j<5; j++){
                if(cpr[i].equals(basic_order[j])){
                    answer[i] = j + 1;
                }
            }
        }

        for(int i=0; i<5; i++){
            System.out.print(answer[i]+" ");
        }
    }
}

class PCCE_prob05 {
    public static void main(String[] args)
    {
        String[] cpr = {"call", "respiration", "repeat", "check", "pressure"};

        Solution.solution(cpr);
        System.out.println("");
    }
}
