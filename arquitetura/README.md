# 3. Arquitetura e Organização de Computadores

## 3.1 Visão Geral e Diferenciação de Equipamentos
Para atender às rotinas administrativas, pedagógicas e de infraestrutura da **NewPath Idiomas**, o parque tecnológico foi dividido em três categorias distintas de equipamentos finais (**Desktops**, **Notebooks** e **Lousas Digitais Interativas**), além dos **Servidores** da Matriz e das Filiais.

## 3.2 Perfis de Equipamentos

### A) Desktops (Estações Fixas — Secretaria, Laboratórios de Alunos e Administrativo)
Destinados aos laboratórios de idiomas utilizados pelos alunos, baias de atendimento da secretaria, financeiro, RH e suporte técnico.
- **Processador:** Intel Core i7-13700 ou AMD Ryzen 7 5700X (**8 núcleos**)
- **Memória RAM:** 16 GB DDR4 (2x8 GB Dual-Channel)
- **Armazenamento:** SSD NVMe 480 GB
- **Placa-mãe:** Chipset B760 / B550 com rede Gigabit integrada
- **Monitor e Periféricos:** Monitor 21,5" Full HD IPS, teclado, mouse e headset com cancelamento de ruído (essencial para exercícios de *listening/speaking*)
- **Fonte:** 500W 80 Plus Bronze
- **Quantidade Total:** **65 unidades** (37 na Matriz SP, 14 na Filial RJ, 14 na Filial BH)

### B) Notebooks (Mobilidade — Professores, Coordenação e Diretoria)
Destinados aos **20 professores**, coordenadores pedagógicos, diretoria e consultores comerciais externos, permitindo mobilidade entre salas de aula e reuniões *In-Company*.
- **Processador:** Intel Core i7 ou AMD Ryzen 7 (**8 núcleos**)
- **Memória RAM:** 16 GB DDR4/DDR5
- **Armazenamento:** SSD NVMe 480 GB
- **Tela:** 15,6" Full HD antirreflexo + Webcam HD e microfone integrado
- **Conectividade:** Wi-Fi 6 + porta RJ-45 Gigabit + HDMI para conexão às lousas digitais
- **Quantidade Total:** **35 unidades** (21 na Matriz SP, 7 na Filial RJ, 7 na Filial BH)

### C) Lousas Digitais Interativas (Salas de Aula Multimídia)
Instaladas nas salas de aula para exibição interativa de conteúdos do App da Escola, vídeos, áudios e anotações digitais durante as aulas de inglês.
- **Especificação:** Tela Touch Capacitiva 65" 4K UHD, sistema dual (Android embarcado + módulo OPS com suporte a Windows 11/Linux), alto-falantes frontais de 2x20W e conexão HDMI/USB-C/Wi-Fi.
- **Quantidade Total:** **24 unidades** (12 na Matriz SP, 6 na Filial RJ, 6 na Filial BH)

---

## 3.3 Servidores (Matriz e Filiais)

| Localidade | Modelo / Chassi | Processador | Memória RAM | Armazenamento | Serviços Principais |
| :--- | :--- | :--- | :---: | :---: | :--- |
| **Matriz (São Paulo/SP)** — Servidor Principal 01 | Dell PowerEdge T350 (Torre/Rack) | **Intel Xeon** E-2388G | **16 GB** DDR4 ECC | **SSD 1 TB** (RAID 1) | Active Directory (AD DS), DNS, DHCP, GPOs, Gestão de Logins |
| **Matriz (São Paulo/SP)** — Servidor Principal 02 | Dell PowerEdge R450 (1U) | **Intel Xeon** Silver 4310 | **16 GB** DDR4 ECC | **SSD 1 TB** (RAID 1) | App da Escola (Backend/BD), File Server e Backup Central |
| **Filial 1 (Rio de Janeiro/RJ)** — Servidor Local | Dell PowerEdge T150 | **Intel Xeon** E-2336 | **16 GB** DDR4 ECC | **SSD 480 GB** (RAID 1) | RODC (Controlador de Domínio Somente Leitura), Cache de Arquivos e Print Server |
| **Filial 2 (Belo Horizonte/MG)** — Servidor Local | Dell PowerEdge T150 | **Intel Xeon** E-2336 | **16 GB** DDR4 ECC | **SSD 480 GB** (RAID 1) | RODC (Controlador de Domínio Somente Leitura), Cache de Arquivos e Print Server |

---

## 3.4 Orçamento Consolidado de Hardware (CAPEX)

| Categoria de Equipamento | Qtd | Valor Unitário (BRL) | Subtotal (BRL) |
| :--- | :---: | :---: | :---: |
| Desktops (Core i7 / Ryzen 7 8 núcleos, 16GB, SSD 480GB + Monitor/Headset) | 65 | R$ 4.600,00 | R$ 299.000,00 |
| Notebooks Corporativos/Docentes (Core i7 / Ryzen 7 8 núcleos, 16GB, SSD 480GB) | 35 | R$ 5.200,00 | R$ 182.000,00 |
| Lousas Digitais Interativas 65" 4K | 24 | R$ 9.500,00 | R$ 228.000,00 |
| Servidores Matriz SP (2x Intel Xeon, 16GB RAM, SSD 1TB) | 2 | R$ 18.500,00 | R$ 37.000,00 |
| Servidores Filiais RJ e BH (2x Intel Xeon, 16GB RAM, SSD 480GB) | 2 | R$ 13.800,00 | R$ 27.600,00 |
| Racks, Nobreaks Senoidais (UPS) e Impressoras Multifuncionais | 12 | R$ 4.500,00 | R$ 54.000,00 |
| **TOTAL GERAL DE HARDWARE (CAPEX)** | **140** | — | **R$ 827.600,00** |
