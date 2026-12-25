impl Solution {
    pub fn climb_stairs(n: i32) -> i32 {
        if n==0 {return 1;}
        if n<0 {return 0;}
        return Self::climb_stairs(n-1) + Self::climb_stairs(n-2);
    }
}
