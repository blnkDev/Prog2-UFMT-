@echo off
g++ -std=c++17 *.cpp -o MortalKombat.exe
if %errorlevel%==0 (
    echo Compilado! Rodando...
    MortalKombat.exe
) else (
    echo Erro na compilacao.
    pause
)
