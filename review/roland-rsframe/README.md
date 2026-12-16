# Parser Roland: recorte para revisão

Fonte: Kellers Personal Mix 0.9.4 Professional RC1. Recorte de dois arquivos sem PIN, dependências externas ou comunicação ativa. Não é firmware instalável.

Reprodução em host:
```sh
cd review/roland-rsframe
g++ -std=c++11 tests/rsframe_test.cpp -o /tmp/keller-frame-test
/tmp/keller-frame-test
```

Teste executado localmente no ZIP original em 16/12/2026: PASS. Não comprova UART, comportamento elétrico, ESP32 nem homologação.

SHA-256 no ZIP original: `rsframe.h` 23cc00dc12b7d2b4d17b7d7803913c6fce3d62c3cbc6953b182156383fd229; `rsframe_test.cpp` 4cbb0891cce4c586e29b73350ddb1aff96792e4ee10257e904348b2b32fa7b06.

Revisar limites, estados do parser, controle de fluxo e recuperação de quadros. Propor testes de regressão antes de alterar.