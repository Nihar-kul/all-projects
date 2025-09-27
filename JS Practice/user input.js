// 1. EASY WAY = indow prompt
// 2. PROFESSIONAL WAY = HTML textbox;

//let username;
//username = window.prompt(`What is username?`)
//console.log(username);

let username;

document.getElementById(`mySubmit`).onclick = function(){
    username = document.getElementById(`myText`).value;
    document.getElementById(`myH1`).textContent = `Hello ${username}`;
}