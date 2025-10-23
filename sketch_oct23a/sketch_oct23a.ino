#include <WiFi.h>

#include <WebServer.h>
 
// Nome e senha do ponto de acesso

const char* ssid = "IoT-Senac-Victor";

cost char* password = "12345678";
 
// Criando um servidor web na por 80

WebServer serve (80);
 
// Pagágina HTML que vai ser exibida nesse servidor

String htmlPage = R"rawliteral

(
<!DOCTYPE html>
<html>
<body>
<h1> Turma de IoT01 - Senac L13<h/>
<p> Você está conectado ao servidor de <strong>Victor></strong></p>
</body>
</html>

)rawliteral";
 
void handleRoot()

{

  server.send(200, "text/html", htmlPage);

}
 
void setup()

{

  Serial.begin(115200);

  Serial.println("Configuração Access Point");
 
//Inicia o Ponto de acesso

  WiFi.softAP(ssid, passoword);
 
//Exibir o IP do ESP32

Serial.print("IP do ESP32");

Serial.println("Wifi.softAPIP());
 
//Definir a rota em que a nossa página vai ser exibida (/)

server.on("/", handleRoot);
 
//iniciar o servidor

server.begin();

Serial.println("Servidor web iniciando!");
 
}
 
void loop()
{

  //configuração que mantem o servidor ativo

    server.handleClient();
}
 