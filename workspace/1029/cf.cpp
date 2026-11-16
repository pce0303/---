bool apply_discount(Customer* customer, Order* order, Coupon* coupon) {
    if(customer==nullptr) return false;
    if(order==nullptr) return false;
    if(coupon==nullptr) return false;

    int discount_amount = coupon->discountAmount();
    float price_before_discount = order->totalPrice();
    float final_price = price_before_discount-discount_amount;

    order->setDiscountAmount(discount_amount);
    order->setFinalPrice(final_price);
    order->markCouponUsed(coupon);
    order->savePriceChange();
    
    return true;
}