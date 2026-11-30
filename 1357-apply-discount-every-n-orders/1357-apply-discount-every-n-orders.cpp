class Cashier {
public:
    int c = 0;
    int n;
    int discount;
    unordered_map<int, int> mp;
    Cashier(int cust, int d, vector<int>& products, vector<int>& prices) {
        n = cust;
        discount = d;
        for(int i = 0; i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c++;
        double cost = 0.0;
        for(int i = 0; i < product.size(); i++){
            cost += (mp[product[i]] * amount[i]);
        }
        if(c % n == 0){
            return cost * ((100 - discount) / 100.0);
        }
        return cost;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */