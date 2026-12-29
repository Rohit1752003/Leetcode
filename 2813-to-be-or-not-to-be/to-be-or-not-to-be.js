/**
 * @param {string} val
 * @return {Object}
 */
var expect = function(val) {
    return {
        toBe: function(num1) {
            if (num1 === val) {
                return true;
            }
            throw new Error("Not Equal");
        },
        notToBe: function(num2) {
            if (num2 !== val) {
                return true;
            }
            throw new Error("Equal");
        }
    };
};

/**
 * expect(5).toBe(5); // true
 * expect(5).notToBe(5); // throws "Equal"
 */