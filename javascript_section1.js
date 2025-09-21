//A JavaScript program that reflects dynamic typing, scope, and closure
let a = 10;
a = "ten";

function makeCounter() {
    let count = 0;
    return function() {
        count++;
        return count;
    }
}

let myCounter = makeCounter();
console.log(myCounter());
console.log(myCounter());

