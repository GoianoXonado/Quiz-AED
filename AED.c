#include <stdio.h>
#include <string.h>

int main()
{
	int pontos;
	char resp, nome[20], teste[100];
	
	pontos = 0;
	printf("\n Olá tudo bem?\n Iremos jogar um Quiz sobre Músicas Classicas,\n antes de tudo insira como devemos te chamar: ");
	scanf("%s", nome);
	printf("\n Ok %s, vamos lá!\n Serao o total de 20 perguntas sobre musica das antigas,\n no final sera revelado sua pontuacao!\n Esta preparado? ", nome);
	scanf("%s", teste);
	
	printf("\n Ok vamos para a primeira!\n 1)Quem ficou mundialmente conhecido por ser o Rei do Rock?\n A)Axl Rose\n B)Michael Jackson\n C)Elvis Presley\n D)Ozzy Osbourne");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 5;
	}
	
	printf("\n Boa, aqui vai a segunda!\n 2)Qual o nome da banda que lancou o Album mundialmente famoso Abbey Road?\n A)Pink Floyd\n B)The Beatles\n C)Fleetwood Mac\n D)Lynyrd Skynyrd");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 5;
	}	
	
	printf("\n 3)Qual o nome da musica mais famosa do Michael Jackson?\n A)Don't Stop 'Til You Get Enough\n B)Billie Jean\n C)Bad\n D)Remember the Time");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 5;
	}	

	printf("\n Muito bem %s!!!\n 4)Quem é o Guitarrista Iconico da banda Guns 'N Roses?\n A)Eric Clapton\n B)Mark Knopfler\n C)Slash\n D)Angus Young", nome);
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 5;
	}	
	
	printf("\n Vamos com a ultima dessa categoria das faceis!\n 5)De qual dessas artistas a musica Like a Prayer pertence?\n A)Rita Lee\n B)Cyndi Lauper\n C)ABBA\n D)Madonna");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'D' || resp == 'd')
	{
		pontos += 5;
	}	
	
	printf("\n Agora vamos pra Categoria Geral!\n 6)A famosa musica Hotel California pertence a qual dessas bandas?\n A)Eagles\n B)AC/DC\n C)Dire Straits\n D)Men At Work");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'A' || resp == 'a')
	{
		pontos += 10;
	}	
	
	printf("\n 7)Eai %s, conhece a musica mais famosa do Led Zeppelin?\n A)Immigrant Song\n B)Whole Lotta Love\n C)Stairway to Heaven\n D)Kashmir", nome);
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 10;
	}
	
	printf("\n 8)As musicas Have You Ever Seen The Rain e Fortunate Son sao de qual genero musical?\n A)Pop-Rock\n B)Rock Classico\n C)Blues\n D)Hard Rock");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 10;
	}
	
	printf("\n 9)Sultans of Swings e de qual banda?\n A)Led Zeppelin\n B)Oasis\n C)Phil Collins\n D)Dire Straits", nome);
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'D' || resp == 'd')
	{
		pontos += 10;
	}
	
	printf("\n 10)O album Rumours ficou famoso na sua epoca? quem fez ele?\n A)ABBA\n B)Michael Jackson\n C)Fleetwood Mac\n D)Pink Floyd", nome);
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 10;
	}
	
	printf("\n Muito bem, vamos continuar!\n O quanto voce sabe sobre Musica Popular Brasileira?\n 11)Qual artista brasileiro escreveu a musica Ela Partiu?\n A)Caetano Veloso\n B)Djavan\n C)Chico Buarque\n D)Tim Maia");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'D' || resp == 'd')
	{
		pontos += 15;
	}

	printf("\n Boa!\n 12)As musicas Mina do Condominio e Burguesinha pertencem a qual artista?\n A)Gilberto Gil\n B)Jorge Ben Jor\n C)Seu Jorge\n D)Djavan");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 15;
	}

	printf("\n 13)Qual foi a musica que Tom Jobim e Frank Sinatra ja tocaram juntos?\n A)Garota de Ipanema\n B)O Descobridor dos Sete Mares\n C)Fly Me To The Moon\n D)Chega de Saudade");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'A' || resp == 'a')
	{
		pontos += 15;
	}

	printf("\n Vamos falar sobre lendas musicais!\n 14)Quem ficou conhecido por ser o maior guitarrista de todos os tempos?\n A)Eric Clapton\n B)Jimi Hendrix\n C)Jimmy Page\n D)Slash");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 20;
	}

	printf("\n 15)Quem foi o vocalista da banda Queen?\n A)David Bowie\n B)Roger Taylor\n C)Freddie Mercury\n D)Elton John");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 20;
	}

	printf("\n 16)Quem foi Mark Knopfler?\n A)Baterista do Pink Floyd\n B)Vocalista e Guitarrista do Dire Straits\n C)Vocalista do Kiss\n D)Guitarrista do Pink Floyd");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 20;
	}

	printf("\n Vamos dificultar um pouco!\n 17)A musica War Pigs pertence ao album de qual banda?\n A)Led Zeppelin - IV\n B)Black Sabbath - Paranoid\n C)Deep Purple - Machine Head\n D)Pink Floyd - The Wall");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 30;
	}
	
	printf("\n Conhece outros estilos %s?\n 18)Marvin Gaye ficou conhecido por tocar muito bem o genero?\n A)Blues\n B)Jazz\n C)Soul\n D)Rock Progressivo", nome);
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'C' || resp == 'c')
	{
		pontos += 30;
	}

	printf("\n Falta pouco!\n 19)em que ano foi lancado o Album The Wall do Pink Floyd?\n A)1980\n B)1975\n C)1990\n D)1986");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'B' || resp == 'b')
	{
		pontos += 30;
	}
	
	printf("\n Vamos para a Ultima!\n 20)I Don't Want to Miss a Thing e Dream On pertencem a qual dessas bandas?\n A)Journey\n B)Guns 'N Roses\n C)The Rolling Stones\n D)Aerosmith");
	printf("\n Resposta: ");
	scanf(" %c", &resp);
	if (resp == 'D' || resp == 'd')
	{
		pontos += 30;
	}
	
	if (pontos < 50)
	{
		stpcpy(teste, "OUVINTE DE RADIO!!\n Esta descbrindo ainda os classicos da musica!");
	}
	if (50 < pontos && pontos < 150)
	{
		stpcpy(teste, "OUVINTE CASUAL!!\n Escuta musica, porem tem outras coisas pra apreciar!");
	}
	if (150 < pontos && pontos < 250)
	{
		stpcpy(teste, "COLECIONAR DE VINIL!!\n Gosta muito de musica, porem nao se apega aos detalhes!");
	}
	if (250 < pontos)
	{
		stpcpy(teste, "LENDA MUSICAL!!\n Voce tem um vasto conhecimento sobre os classicos da musica e aprecia essa arte!");
	}
	printf("\n\n Parabens %s por chegar ate aqui!!\n Vamos ver como esta a sua pontuação.", nome);
	printf("\n Pontuacao: %d", pontos);
	printf("\n PARABENS %s", teste);
	
	return 0 ;
}