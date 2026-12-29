let n = prompt("Enter the array size: ");
let arr = [];

for(let i = 0; i < n; i++){
    arr[i] = parseInt(prompt("Enter element:"));
}
let largest = arr[0];

for(let i = 0; i < n; i++){
    if(arr[i] >= largest){
        largest = arr[i];
    }
}

console.log(`Largest Element in the array is ${largest}`);