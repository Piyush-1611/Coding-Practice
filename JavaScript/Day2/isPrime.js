let num = parseInt(prompt("Enter the number: "));

function isPrime(num){
    if(num <= 1){
        return false;
    }

    for(let i = 2; i * i <= num; i++){
        if (num % i === 0){
            return false;
        }
    }

    return true;
}

let result = isPrime(num);

if(result){
    console.log(`${num} is a Prime Number.`);
}else{
    console.log(`${num} is Non-prime Number`);
}