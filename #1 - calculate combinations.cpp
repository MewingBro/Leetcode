class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        double combinaciones = (nums.size()*(nums.size()-1)/2);

        vector<int> soluciones; 
        
        double prueba = 0;
        int comparador1 = 0;
        int comparador2 = 0;
        for(int i = 0; i < combinaciones; ++i) {
            
            prueba = nums[comparador1] + nums[comparador2+1];
            if (prueba == target) {
                soluciones.insert(soluciones.end(),comparador1);
                soluciones.insert(soluciones.end(),(comparador2+1));
                break;
            }
            comparador2++;
            if ((nums.size()-comparador2)==1) {
                comparador1++;
                comparador2 = comparador1;
            }
        }

    return soluciones;

};
};