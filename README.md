# Projeto em Infraestrutura Computacional — NewPath Idiomas
## Semestre 2026/2

Projeto integrador de infraestrutura computacional para a instituição de ensino **NewPath Idiomas Ltda.**, distribuída em 1 matriz (São Paulo/SP) e 2 filiais (Rio de Janeiro/RJ e Belo Horizonte/MG), totalizando 100 colaboradores (incluindo 20 professores).

---

## 🏫 Sobre a Instituição

**NewPath Idiomas Ltda.**

Instituição brasileira de ensino da língua inglesa com foco em metodologias interativas, certificações internacionais e treinamentos corporativos. Opera com 1 matriz e 2 filiais, totalizando 100 colaboradores.

- **Objetivo / Missão:** *Proporcionar ensino de qualidade com rumo à fluência.*
- **Site Institucional:** `www.newpathidiomas.com.br`
- **Mais detalhes:** [empresa/README.md](empresa/README.md)

---

## 📂 Estrutura do Repositório

| Pasta | Descrição | Documento Principal |
|-------|-----------|---------------------|
| `empresa/` | Dados da instituição, estrutura organizacional, locais e colaboradores | [empresa/README.md](empresa/README.md) |
| `arquitetura/` | **Disciplina 1:** Arquitetura e Organização de Computadores — Lousas digitais, desktops, notebooks, servidores e orçamento | [arquitetura/README.md](arquitetura/README.md) |
| `sistemas-operacionais/` | **Disciplina 2:** Sistemas Operacionais — Windows 11/Linux, gestão de usuários (alunos/professores/staff), backup e licenças | [sistemas-operacionais/README.md](sistemas-operacionais/README.md) |
| `redes/` | **Disciplina 3:** Redes de Computadores — Topologia, VLANs por unidade/setor, Cat6a, Vivo Empresas 200 Mbps IP dedicado | [redes/README.md](redes/README.md) |
| `iot/` | **Disciplina 4:** IoT no Tinkercad — Monitoramento térmico da Sala de Servidores (CPD) com Arduino + TMP36 | [iot/README.md](iot/README.md) |
| `evidencias/` | Prints, testes, comprovantes e evidências de cada disciplina | [evidencias/README.md](evidencias/README.md) |
| `referencias/` | Fontes, links e materiais de apoio utilizados no projeto | [referencias/README.md](referencias/README.md) |

---

## 🔗 Disciplinas do Projeto

### 1. Arquitetura e Organização de Computadores
- Diferenciação de equipamentos por uso: **Desktops**, **Notebooks** e **Lousas Digitais Interativas**
- Configuração padrão das estações: **Intel Core i7 ou AMD Ryzen 7 (8 núcleos), 16 GB RAM, SSD 480 GB**
- Servidores Matriz (SP): **Intel Xeon, 16 GB RAM, SSD 1 TB**
- Servidores Filiais (RJ e BH): **Intel Xeon, 16 GB RAM, SSD 480 GB**
- Orçamento recalculado e detalhado para a estrutura de 100 colaboradores

**Acessar:** [arquitetura/README.md](arquitetura/README.md)

---

### 2. Sistemas Operacionais
- Sistemas operacionais híbridos: **Windows 11 Pro/Education** e **Linux (Ubuntu Desktop/Server)**
- Padronização de softwares: **App da Escola (Portal NewPath)**, **Microsoft 365 (Word, Excel, PowerPoint)**, **WinRAR** e **7-Zip**
- Sistema centralizado de **Gestão de Usuários (Active Directory / LDAP)** com logins individuais para **alunos, professores e funcionários**, garantindo controle de instalação e segurança
- Estratégia de backup 3-2-1, RPO, RTO e licenciamento para 3 anos

**Acessar:** [sistemas-operacionais/README.md](sistemas-operacionais/README.md)

---

### 3. Redes de Computadores
- Conectividade centralizada com servidor principal na **Matriz (São Paulo)** e filiais (**Rio de Janeiro** e **Belo Horizonte**) interligadas via VPN segura
- Segmentação por **VLANs** por localidade e setor, com roteamento inter-VLAN
- Protocolos: **TCP/IP (endereçamento IPv4), HTTPS, DNS**
- Cabeamento estruturado **Cat6a** em 100% da matriz e das filiais
- Conectividade WAN: **Dois links em fibra óptica**, sendo o link principal **Vivo Empresas com IP Dedicado de 200 Mbps** (baixa latência, suporte a VPN, sistemas internos e nuvem) + link secundário de contingência

**Acessar:** [redes/README.md](redes/README.md)

---

### 4. Internet das Coisas (IoT)
- Problema: Monitoramento contínuo de temperatura na Sala de Servidores (CPD) da Matriz SP
- Circuito simulado no Tinkercad com **Arduino Uno R3, protoboard, sensor TMP36, LEDs e resistores**
- Link do projeto Tinkercad: `https://www.tinkercad.com/things/iokPnhCY0ME/editel`
- Lógica adaptada para a NewPath Idiomas com limiares ajustados para salas de TI escolares e alertas visuais/seriais
- Código-fonte C++ (`.ino`) desenvolvido sem bibliotecas externas (apenas `analogRead()`)

**Acessar:** [iot/README.md](iot/README.md)

---

## 📅 Entrega Final

**Data:** 29/11/2026

Itens de entrega:
1. **Arquivo PDF:** Resumo executivo, integrantes, links do GitHub e do vídeo
2. **GitHub (este repositório):** Documentação técnica, planilhas de orçamento, código IoT, topologias e evidências
3. **Vídeo:** Apresentação final do projeto completo

---

## ⚠️ Aviso de Privacidade

Este repositório é público. Nomes pessoais, RAs e documentos identificáveis dos integrantes não estão expostos neste repositório e constam apenas no PDF oficial enviado ao professor.
