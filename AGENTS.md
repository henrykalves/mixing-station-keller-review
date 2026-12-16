# Kellers Pro Audio | Diretrizes de engenharia

- Consultar o código versionado, documentação do modelo e firmware, evidências de campo e índice de inteligência antes de implementar.
- Nunca inventar comandos, endereços, pinagens ou capacidades. Classificar evidência: VALIDADO EM CAMPO (distinguir relato de log), VALIDADO EM SOFTWARE, DOCUMENTADO, REFERÊNCIA EXTERNA, EXPERIMENTAL, REPROVADO, NÃO SUPORTADO, PENDENTE.
- Preservar baseline 0.9.3 Titanium Flex (campo com ressalvas); 0.9.4 Professional RC1 é candidata, não homologada. Não substituir código funcional sem teste de regressão e rollback.
- Autorizar no servidor/firmware: músico somente no AUX atribuído; nunca alterar PA, ganho, mute global ou outros retornos. Não restaurar níveis automaticamente após reconexão. Não inventar medidores.
- Trabalhar em branches, revisar diffs, registrar testes reais e falhas; não gravar durante evento. Nenhuma IA aprova sozinha uma alteração crítica.
- Não publicar credenciais, backups de clientes, código ou materiais de terceiros sem autorização. Separar documentação de implementação e evidência de homologação.
- Cada entrega: versão/commit, arquivos, motivo, preservações, novidades, problemas, testes/resultados, limitações, próximos passos e rollback.
