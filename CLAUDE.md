# FutCore - Project Spec & Rules
- **Engine:** Unreal Engine 5.4 (C++ apenas, sem Blueprints para o core loop).
- **Hardware Target:** Ryzen 8600G (APU, sem GPU dedicada). Foco extremo em performance.
- **Renderização:** Forward Shading ATIVADO, Lumen DESATIVADO, Virtual Shadow Maps DESATIVADO.
- **Backend:** Supabase via REST (PostgreSQL local no WSL).
- **Regras de C++:** 1. NUNCA use a biblioteca padrão do C++ (`std::`). Use apenas tipos da Epic (`TArray`, `FString`, `TObjectPtr`).
  2. Siga estritamente o Epic C++ Coding Standard (Prefixos A para Actors, U para UObjects, F para Structs).
  3. Adicione macros de reflexão (`UCLASS`, `UPROPERTY`, `UFUNCTION`) em tudo que precisar ser lido pelo editor ou garbage collector.
- **Regra de IA:** Antes de criar ou refatorar código, consulte este arquivo. Não vasculhe pastas desnecessárias. Vá direto ao ponto.
