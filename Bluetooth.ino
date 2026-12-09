//Teste de Bluetooth utilizando arduino

#include <SoftwareSerial.h>
SoftwareSerial SerialBT(4, 5); // RX, TX

//Configuracoes biblioteca Blynk
#define BLYNK_PRINT SerialBT
#define BLYNK_USE_DIRECT_CONNECT
#include <BlynkSimpleSerialBLE.h>

//Token de autorizacao
char auth[] = "SEU_TOKEN_BLYNK"; // defina o token do seu projeto Blynk; nunca versione o valor real
void setup()
{

//Inicializa a comunicacao serial com o modulo HC-05
SerialBT.begin(9600);
Blynk.begin(SerialBT, auth);
}
void loop()
{
//Aguarda conexao e interpreta os comandos enviados
Blynk.run();
}