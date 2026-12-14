use std::io;

fn main() {
    println!("Digite um número para elevar ao quadrado:");

    let mut entrada = String::new();

    // Lê a entrada do teclado
    io::stdin()
        .read_line(&mut entrada)
        .expect("Falha ao ler a linha");

    // Converte o texto para um número decimal (f64)
    let numero: f64 = match entrada.trim().parse() {
        Ok(num) => num,
        Err(_) => {
            println!("Por favor, digite um número válido!");
            return;
        }
    };

    let quadrado = calcular_quadrado(numero);

    println!("O quadrado de {} é {}", numero, quadrado);
}

fn calcular_quadrado(x: f64) -> f64 {
    x * x
    // Alternativa usando método nativo: x.powi(2)
}