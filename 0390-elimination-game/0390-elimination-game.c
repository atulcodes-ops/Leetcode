int lastRemaining(int n) {
    int head = 1;        
    int step = 1;        
    int remaining = n;   
    int leftToRight = 1;

    while (remaining > 1) {
        if (leftToRight || remaining % 2 == 1) {
            head += step;
        }

        remaining /= 2;
        step *= 2;
        leftToRight = !leftToRight;
    }

    return head;
}