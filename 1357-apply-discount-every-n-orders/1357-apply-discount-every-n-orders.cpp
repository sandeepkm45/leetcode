class Cashier {
    int n, discount, count;
    unordered_map<int, int> m;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;
        for (int i=0; i<products.size(); i++){
            m[products[i]] = prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;

        for (int i=0; i<product.size(); i++){
            ans = ans+m[product[i]]*amount[i];
        }
        count++;
        if (count%n==0){
            ans = ans*(100-discount)/100.0;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */