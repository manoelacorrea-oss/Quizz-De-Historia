
CREATE TABLE temass (
    id_tema INT PRIMARY KEY,
    nome_tema VARCHAR(50) NOT NULL,
    dificuldade VARCHAR(20) NOT NULL
);

CREATE TABLE perguntass (
    id_pergunta INT PRIMARY KEY,
    texto_pergunta VARCHAR(200) NOT NULL,
    resposta_certa CHAR(1) NOT NULL,
    pontos INT NOT NULL,
    id_tema INT NOT NULL,
    FOREIGN KEY (id_tema) REFERENCES temass(id_tema)
);

CREATE TABLE jogadoress (
    id_jogador INT PRIMARY KEY,
    nome VARCHAR(80) NOT NULL,
    pontuacao_final INT NOT NULL,
    id_tema_favorito INT NOT NULL,
    FOREIGN KEY (id_tema_favorito) REFERENCES temass(id_tema)
);

INSERT INTO temass (id_tema, nome_tema, dificuldade) VALUES
(1, 'Revolução Francesa', 'Fácil'),
(2, 'Feudalismo', 'Fácil'),
(3, 'Grécia Antiga', 'Médio'),
(4, 'Segunda guerra Mundial', 'Médio'),
(5, 'Povos Originários da América', 'Difícil');

INSERT INTO perguntass (id_pergunta, texto_pergunta, resposta_certa, pontos, id_tema) VALUES
(1, 'Qual evento marcou o início da Revolução Francesa em 14 de julho de 1789?', 'A', 10, 1),
(2, 'Qual era a principal unidade econômica e territorial do sistema feudal?', 'B', 10, 2),
(3, 'Qual cidade-Estado grega se destacou pelo desenvolvimento da democracia?', 'C', 20, 3),
(4, 'Qual evento foi o estopim para o início da Segunda Guerra Mundial em 1939?', 'A', 20, 4),
(5, 'Qual civilização pré-colombiana construiu a cidade de Tenochtitlán no atual México?', 'D', 30, 5);

INSERT INTO jogadoress (id_jogador, nome, pontuacao_final, id_tema_favorito) VALUES
(1, 'Manoela Coutinho', 50, 1),
(2, 'Kemilli Correa', 70, 2),
(3, 'Laura', 30, 1),
(4, 'Gaby Krywycz', 60, 3),
(5, 'Annye Gabrielly', 40, 4);

INSERT INTO jogadoress (id_jogador, nome, pontuacao_final, id_tema_favorito)
VALUES (6, 'Manoela Coutinho', 20, 2);

SELECT * FROM temass;
SELECT * FROM perguntass;
SELECT * FROM jogadoress;

UPDATE jogadoress
SET pontuacao_final = 40
WHERE id_jogador = 6;

DELETE FROM jogadoress
WHERE id_jogador = 6;

SELECT texto_pergunta, pontos
FROM perguntass
WHERE pontos = 20;

SELECT nome_tema, dificuldade
FROM temass
WHERE nome_tema LIKE '%Guerra%';

SELECT nome, pontuacao_final
FROM jogadores
ORDER BY nome ASC;

SELECT nome, pontuacao_final
FROM jogadores
ORDER BY pontuacao_final DESC;

SELECT 
    SUM(pontuacao_final) AS soma_das_notas,
    AVG(pontuacao_final) AS media_das_notas,
    MIN(pontuacao_final) AS menor_nota,
    MAX(pontuacao_final) AS maior_nota
FROM jogadores;

SELECT * FROM jogadoress