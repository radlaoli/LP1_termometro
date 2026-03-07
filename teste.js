const readline = require('readline')

const leitor = readline.createInterface({
input: process.stdin,
output: process.stdout
})

leitor.question('Digite um número: ', function (entrada) {

let x = parseInt(entrada)

if (isNaN(x)) {
console.log('Por favor, digite um número válido.')
} else {

let y = (x ** 2) + (5 * x) + 100
console.log(y)
}
leitor.close()
})