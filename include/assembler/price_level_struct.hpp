#ifndef PRICE_LEVEL_H
#define PRICE_LEVEL_H

#include <assembler/order_struct.hpp>
struct PriceLevel {
    ScalarQuantityType quantity = 0;
    ScalarPriceType price = 0;
    Side side;

    // Stores the oldest order (i.e. the next order to be fulfilled at this price level).
    Order *head_order = nullptr;
    // Stores the newest order.
    Order *tail_order = nullptr;

    // If Buy then the next lowest price level with availability. Else (Sell) it's the next highest
    // price level with availability.
    PriceLevel *next_level = nullptr;
    // Reverse of next_level.
    PriceLevel *previous_level = nullptr;

    bool add_order(Order *o) {
        if (o == nullptr) {
            return false;
        }

        if (this->side != o->side) {
            return false;
        }

        if (this->head_order == nullptr) {
            this->head_order = o;
            this->tail_order = o;
        } else {
            o->previous_order = this->tail_order;
            this->tail_order = o;
            o->previous_order->next_order = o;
        }

        this->quantity += o->quantity;
        return true;
    }

    /**
     * Removes the order from the PriceLevel struct.
     *
     * @pre The order is in the struct.
     * @post On success Order *o is not in PriceLevel struct's linked list. next_order and
     * previous_order are nullptr. quantity is reduced by o->quantity.
     * @return The status of the remove_order() operation. Returns true when order is not nullptr
     * and same side as PriceLevel. Returns false otherwise and does not change PriceLevel struct
     * values.
     */
    bool remove_order(Order *o) {
        if (o == nullptr || o->side != this->side) {
            return false;
        }

        if (this->head_order == o && this->tail_order == o) { // Only order in list.
            this->head_order = nullptr;
            this->tail_order = nullptr;
            this->quantity = 0;
            return true;
        } else if (this->head_order == o) {
            this->head_order = o->next_order;
        } else if (this->tail_order == o) {
            this->tail_order = o->previous_order;
        }

        if (o->next_order != nullptr) {
            o->next_order->previous_order = o->previous_order;
        }

        if (o->previous_order != nullptr) {
            o->previous_order->next_order = o->next_order;
        }

        o->next_order = nullptr;
        o->previous_order = nullptr;
        this->quantity -= o->quantity;

        return true;
    }
};

#endif
