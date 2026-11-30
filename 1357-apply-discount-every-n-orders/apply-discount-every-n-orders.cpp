class Cashier {
public:
int n, discount, count;
    vector<int>price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n =n;
        this->discount =discount;
        this->count =0;
        price.resize(201,0);
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        int x = product.size();
        long long total = 0;
        for(int i=0;i<x;i++){
            total +=(long long)price[product[i]]*amount[i];
        }
        if(count%n==0){
            return total *(100-discount)/100.0;
        }
        return (double)total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */