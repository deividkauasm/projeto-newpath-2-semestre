# 5. Redes de Computadores

## 5.1 Arquitetura de Comunicação (Matriz ↔ Filiais)
A comunicação da **NewPath Idiomas** opera em topologia **Hub-and-Spoke**, tendo o servidor principal localizado na **Matriz (São Paulo/SP)** e as filiais do **Rio de Janeiro/RJ** e **Belo Horizonte/MG** interligadas a ela de forma permanente e segura através de túneis **VPN Site-to-Site (IPsec)** sobre links dedicados.

- **Protocolos Utilizados:** Pilha **TCP/IP** com endereçamento **IPv4**, **HTTPS** (tráfego criptografado para o App da Escola e sistemas web) e **DNS** interno/externo para resolução de nomes de domínio (`newpath.local`).
- **Cabeamento Estruturado:** Padrão **Cat6a** (10 Gbps até 100m, blindagem contra interferência eletromagnética) implementado em **100% da Matriz e das duas Filiais**, garantindo alta taxa de transferência entre salas de aula, laboratórios e racks.

## 5.2 Conectividade Internet e Operadoras
Cada unidade conta com **dois links de internet em fibra óptica** para alta disponibilidade (failover automático):

| Unidade | Link Principal (Operadora / Tecnologia) | Velocidade | Endereçamento | Link Secundário (Contingência) |
| :--- | :--- | :---: | :---: | :--- |
| **Matriz (São Paulo/SP)** | **Vivo Empresas** — Fibra Óptica Corporativa | **200 Mbps** | **IPv4 Dedicado (Fixo)** | Claro Empresas Fibra 200 Mbps (IPv4 Dinâmico/Fixo) |
| **Filial 1 (Rio de Janeiro/RJ)** | **Vivo Empresas** — Fibra Óptica Corporativa | **200 Mbps** | **IPv4 Dedicado (Fixo)** | Oi/Claro Fibra 150 Mbps (Contingência) |
| **Filial 2 (Belo Horizonte/MG)** | **Vivo Empresas** — Fibra Óptica Corporativa | **200 Mbps** | **IPv4 Dedicado (Fixo)** | Algar/Claro Fibra 150 Mbps (Contingência) |

> **Justificativa do Link Vivo Empresas 200 Mbps com IP Dedicado:** Garante banda simétrica, baixa latência, SLA corporativo e estabilidade para serviços críticos como VPN Site-to-Site, autenticação centralizada de logins de alunos/professores, sistemas internos e aplicações em nuvem.

## 5.3 Segmentação por VLANs e Roteamento Inter-VLAN
Cada unidade e departamento é isolado logicamente por meio de **VLANs (802.1Q)**, interligadas por um **Roteador / Switch Layer 3** central responsável pelo roteamento inter-VLAN com regras de firewall (ACLs), garantindo que as informações trafeguem de forma rápida e segura apenas entre os setores autorizados:

| VLAN ID | Nome da VLAN | Sub-rede IPv4 | Unidade / Finalidade |
| :---: | :--- | :---: | :--- |
| **10** | `VLAN_MGMT` | `192.168.10.0/24` | Gerência de Roteadores, Switches e Access Points |
| **20** | `VLAN_SERVIDORES` | `192.168.20.0/24` | Servidores Matriz SP (AD, DNS, App da Escola, Arquivos) |
| **30** | `VLAN_ADMIN_SP` | `192.168.30.0/24` | Secretaria, Diretoria, Financeiro e RH (Matriz SP) |
| **40** | `VLAN_AULAS_ALUNOS` | `192.168.40.0/23` | Lousas Digitais, Notebooks Docentes e Laboratórios de Alunos (SP) |
| **50** | `VLAN_FILIAL_RJ` | `192.168.50.0/24` | Rede Segmentada da Filial Rio de Janeiro/RJ (via VPN) |
| **60** | `VLAN_FILIAL_BH` | `192.168.60.0/24` | Rede Segmentada da Filial Belo Horizonte/MG (via VPN) |
| **70** | `VLAN_IOT_CPD` | `192.168.70.0/24` | Sensores de Temperatura IoT (Arduino/TMP36) da Sala de Servidores |
| **99** | `VLAN_VISITANTES` | `192.168.99.0/24` | Wi-Fi isolado para visitantes e pais (sem acesso à rede interna) |

## 5.4 Validação no Cisco Packet Tracer
A topologia da **Matriz SP** e das **Filiais RJ e BH** foi validada no Cisco Packet Tracer com:
- Roteador central / Switch Layer 3 executando roteamento **Inter-VLAN** e túneis seguros entre as unidades.
- Testes de conectividade (`ping` e `nslookup` DNS) comprovando a comunicação entre as VLANs autorizadas e o bloqueio da VLAN de Visitantes.
