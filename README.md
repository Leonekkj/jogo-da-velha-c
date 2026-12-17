Desenvolvi um clássico jogo da velha contra robô. 
Nesse jogo, nos é apresentado uma tabela com numeros de 1 a 9. 
Nós escolhemos se iremos jogar com 'X' ou 'O' e em qual local da tabela iremos jogar informando a posição.
Após a jogada do jogador, o robô gera um numero aleatorio e verifica essa posição pra ver se já esta preenchida. Se não estiver, ele joga nela.
O problema que tive mais dificuldade foi com ponteiros. Estava querendo somar um valor a um ponteiro desreferenciado. Porém, acabei fazendo da seguinte forma : *jog++.
Acontece que o operador ++ toma prioridade, então a gente acaba somando pra depois desreferenciar, fazendo com que a soma vai para o valor armazenado em jog, que é o endereço
para qual aponta.
Fiquei um bom tempo quebrando a cabeça, mas no fim cheguei ao problema e resolvi fazendo (*jog)++.
Para jogar basta usar os seguintes comandos:

```
gcc JogoDaVelha.c -o velha
```

e depois:

```
.\velha
```
