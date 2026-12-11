# 4. Sistemas Operacionais, Segurança e Gestão de Usuários

## 4.1 Sistemas Operacionais por Camada

| Camada / Equipamento | Sistema Operacional | Justificativa Técnica |
| :--- | :--- | :--- |
| **Desktops (Secretaria / Administrativo)** | **Windows 11 Pro** | Integração nativa ao domínio Active Directory, GPOs e Microsoft 365. |
| **Desktops (Laboratórios de Alunos)** | **Windows 11 Education / Linux (Ubuntu Desktop 24.04 LTS)** | Dual-boot ou estações dedicadas Linux nos laboratórios para estabilidade, baixo custo de licenciamento e segurança. |
| **Notebooks (Professores e Gestão)** | **Windows 11 Pro** | Compatibilidade total com as lousas digitais, Microsoft 365 e App da Escola. |
| **Lousas Digitais Interativas** | **Android Embarcado + Windows 11 / Linux (Módulo OPS)** | Interface intuitiva para toque em sala de aula e suporte completo a apresentações e navegador. |
| **Servidores (Matriz e Filiais)** | **Windows Server 2022 Standard + Ubuntu Server 24.04 LTS** | Windows Server para AD DS, DNS e GPOs; Ubuntu Server para hospedagem do App da Escola e monitoramento. |

## 4.2 Pacote de Softwares Padronizados
Todas as máquinas saem de fábrica/imagem padrão com os seguintes aplicativos homologados:
- **App da Escola (Portal NewPath):** Cliente desktop e atalho web seguro para acesso a aulas, atividades de áudio, notas e frequência.
- **Pacote Microsoft 365:** **Word, Excel e PowerPoint** (edição de documentos administrativos, planilhas financeiras e slides de aula).
- **Utilitários de Compactação:** **WinRAR** e **7-Zip** (compactação e extração de pacotes de materiais didáticos e backups).
- **Navegadores e Segurança:** Google Chrome / Microsoft Edge gerenciados + Antivírus Corporativo.

## 4.3 Sistema de Gestão de Usuários e Controle de Acesso
Para garantir segurança da informação, rastreabilidade e impedir instalações não autorizadas nas máquinas da escola, foi implementado um **Sistema Centralizado de Gestão de Identidades (Active Directory + LDAP)** integrado ao **App da Escola**:

1. **Perfis de Login Individuais:**
   - **Alunos (`aluno.nome@newpath.local`):** Logam nas estações dos laboratórios de idiomas com matrícula e senha pessoal. Possuem perfil restrito (*Standard User*), bloqueio de instalação de softwares (`.exe`/`.msi`), bloqueio de portas USB para armazenamento e pasta pessoal limpa ao encerrar a sessão.
   - **Professores (`prof.nome@newpath.local`):** Logam nos notebooks e lousas digitais com acesso às pastas pedagógicas compartilhadas, App da Escola (módulo docente) e Microsoft 365, sem permissão administrativa do sistema operacional.
   - **Funcionários / Administrativo (`nome.sobrenome@newpath.local`):** Acesso segmentado por departamento (Secretaria, Financeiro, Comercial, RH) via grupos de segurança e GPOs.
   - **Equipe de TI (`admin.ti@newpath.local`):** Única equipe com privilégios elevados para homologar e instalar novos softwares remotamente.

## 4.4 Políticas de Segurança, Backup e DRP
- **Políticas de Senha e LGPD:** Senhas fortes com troca periódica, bloqueio automático de tela após 5 minutos de inatividade nas salas de aula/secretaria e criptografia BitLocker/LUKS nos notebooks.
- **Backup (Regra 3-2-1):** Backup diário incremental e semanal completo dos bancos de dados do App da Escola, registros acadêmicos e arquivos financeiros, com réplica em nuvem segura (**RPO de 2 horas** e **RTO de 4 horas**).

## 4.5 Orçamento Consolidado (3 Anos — Hardware + Software + Operação)

| Categoria | Investimento (3 Anos) | Observações |
| :--- | :---: | :--- |
| **Hardware Completo (CAPEX)** | R$ 827.600,00 | Desktops, Notebooks, Lousas Digitais, Servidores e Racks |
| **Licenciamento de Software (3 anos)** | R$ 312.400,00 | Windows Server, CALs, Windows 11, Microsoft 365 (Word, Excel, PowerPoint) e Backup |
| **Redes, Cabeamento Cat6a e Links (3 anos)** | R$ 348.000,00 | Switches, Roteadores, Wi-Fi 6, Cat6a e Link Dedicado Vivo Empresas 200 Mbps + Contingência |
| **Implantação, Suporte e Manutenção (OPEX)** | R$ 240.000,00 | Serviços gerenciados e manutenção preventiva nas 3 unidades |
| **INVESTIMENTO TOTAL GLOBAL (3 ANOS)** | **R$ 1.728.000,00** | **Viabilidade técnica e econômica para 100 colaboradores** |
