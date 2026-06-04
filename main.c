#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define MEMORY_SIZE (1024 * 1024)
#define REG_COUNT 32

typedef struct {
    uint32_t regs[REG_COUNT];
    uint32_t pc;
    uint8_t memory[MEMORY_SIZE];
    bool is_running;
} CPU;

CPU* cpu_init(void) {
    CPU* cpu = malloc(sizeof(CPU));
    if (cpu == NULL) return NULL;
    memset(cpu, 0, sizeof(CPU));
    cpu->pc = 0x0;
    cpu->is_running = true;
    return cpu;
}

uint32_t mem_read_u32(CPU* cpu, uint32_t addr) {

    if (addr >= MEMORY_SIZE || (addr + 3) >= MEMORY_SIZE) {
        printf("Ошибка: Попытка чтения за пределами памяти по адресу 0x%X\n", addr);
        cpu->is_running = false;
        return 0;
    }

    return *((uint32_t*)&cpu->memory[addr]);
}

void execute(CPU* cpu, uint32_t instr) {
    printf("Исполнение инструкции: 0x%08X (Текущий PC после сдвига: 0x%X)\n", instr, cpu->pc);

    if (cpu->pc >= 12) { 
        cpu->is_running = false;
    }
}

void run_emulator(CPU* cpu) {
    while (cpu->is_running) {
        uint32_t instr = mem_read_u32(cpu, cpu->pc);

        if (!cpu->is_running) break;

        cpu->pc += 4;
        execute(cpu, instr);
    }
}

int main(void) {
    CPU* my_cpu = cpu_init();
    if (my_cpu == NULL) return 1;

    uint32_t test_code[] = {0x11223344, 0x55667788, 0x99AABBCC};
    memcpy(my_cpu->memory, test_code, sizeof(test_code));

    printf("--- Запуск эмулятора ---\n");
    run_emulator(my_cpu);
    printf("--- Эмулятор остановлен ---\n");
    printf("Финальный PC: 0x%X\n", my_cpu->pc);

    free(my_cpu);
    return 0;
}