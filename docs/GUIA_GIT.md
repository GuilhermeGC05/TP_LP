# Guia de Git/GitHub para o grupo (Windows + WSL)

## 0. Uma vez por pessoa (dentro do WSL/Ubuntu)
```bash
sudo apt update && sudo apt install -y build-essential git
git config --global user.name  "Seu Nome"
git config --global user.email "seu-email-do-github@exemplo.com"
git config --global init.defaultBranch main
```
Trabalhe **dentro do sistema de arquivos do WSL** (`~/projetos/...`), não em `/mnt/c/...` (é mais lento e dá problemas de permissão).

## 1. Quem cria o repositório (1 pessoa)
1. No GitHub: *New repository* → nome `tp-linguagens` → **Public** → *sem* README/.gitignore (já existem aqui).
2. Em *Settings → Collaborators*, adicionar os demais integrantes.
3. No terminal:
```bash
cd ~/projetos && unzip tp-linguagens.zip && cd tp-linguagens
git init
git add .
git commit -m "chore: estrutura inicial do repositorio e exemplos"
git branch -M main
git remote add origin https://github.com/<usuario>/tp-linguagens.git
git push -u origin main
```
(Se o GitHub pedir senha, use um *Personal Access Token* ou `gh auth login`.)

## 2. Demais integrantes
```bash
git clone https://github.com/<usuario>/tp-linguagens.git && cd tp-linguagens
./scripts/run_all.sh      # confirma que tudo compila na SUA máquina
```

## 3. Fluxo de trabalho (evita conflito)
Cada pessoa mexe nos **seus tópicos** (ver `docs/ROTEIRO_APRESENTACAO.md`) em um branch próprio:
```bash
git checkout -b topicos-07-13-nome
# ...editar/rodar...
git add linguagem-historica/tipos comparacoes/07-tipos-primitivos.md
git commit -m "feat(tipos): analise comparativa de tipos primitivos"
git push -u origin topicos-07-13-nome
```
Abrir *Pull Request* no GitHub → outra pessoa revisa (isso também treina a explicação do código) → *Merge*.
Antes de começar algo novo: `git checkout main && git pull`.

Convenção de commits sugerida: `feat(...)` conteúdo novo · `fix(...)` correção · `docs(...)` texto/README · `chore(...)` organização.

## 4. Regras de ouro do repositório
- **Nunca** commitar binários (o `.gitignore` já cobre `*.o`, executáveis...).
- `resultados/` **deve** ir para o repositório (o enunciado pede que os resultados observados sejam documentados). Regere com `./scripts/run_all.sh` antes do commit final e anote a máquina/versões no README.
- README é o documento principal: mantenha a tabela da seção 6 atualizada.
- Repositório precisa continuar **público até o fim da disciplina**; o link vai nos slides.
- Antes de entregar: `git status` limpo, `./scripts/run_all.sh` sem falhas, PDF em `docs/apresentacao.pdf` e no PVANet.
