pub fn raindrops(n: u32) -> String {
    let mut result = String::new();
    let mut changed = false;

    if n % 3 == 0 {
        changed = true;
        result.push_str("Pling");
    }

    if n % 5 == 0 {
        changed = true;
        result.push_str("Plang");
    }

    if n % 7 == 0 {
        changed = true;
        result.push_str("Plong");
    }

    if !changed {
        let result: String = n.to_string();

        return result;
    }
    result
}
