class Solution {
    public:
        int minimumBoxes(int n) {
                // Find largest triangular pyramid that fits
                        // Total boxes in pyramid of height h = h*(h+1)*(h+2)/6
                                // Floor boxes = h*(h+1)/2
                                        
                                                long long total = 0, floor_boxes = 0, h = 0;
                                                        
                                                                // Build complete pyramid
                                                                        while (total + (h + 1) * (h + 2) / 2 <= n) {
                                                                                    h++;
                                                                                                floor_boxes = h * (h + 1) / 2;
                                                                                                            total += h * (h + 1) / 2;
                                                                                                                    }
                                                                                                                            
                                                                                                                                    // Add additional floor boxes one by one
                                                                                                                                            long long extra = 0, add = 0;
                                                                                                                                                    while (total < n) {
                                                                                                                                                                add++;
                                                                                                                                                                            extra += add;
                                                                                                                                                                                        total += add;
                                                                                                                                                                                                }
                                                                                                                                                                                                        
                                                                                                                                                                                                                return floor_boxes + add;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    };