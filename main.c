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
    if (cpu == NULL) {
        return NULL;
    }
    memset(cpu, 0, sizeof(CPU));

    cpu->pc = 0x0;
    cpu->is_running = true;

    cpu->regs[0] = 0; 
    
    return cpu;
}

void cpu_write_reg(CPU* cpu, int reg_num, uint32_t value) {
    if (reg_num < 0 || reg_num >= REG_COUNT) return;
    if (reg_num == 0) return;
    cpu->regs[reg_num] = value;
}

uint32_t cpu_read_reg(CPU* cpu, int reg_num) {
    if (reg_num < 0 || reg_num >= REG_COUNT) return 0;
    if (reg_num == 0) return 0; // Чтение из x0 всегда возвращает 0
    return cpu->regs[reg_num];
}

void cpu_free(CPU* cpu) {
    free(cpu);
}

int main(void) {
    CPU* my_cpu = cpu_init();
    if (my_cpu == NULL) {
        return 1;
    }

    printf("PC: 0x%X\n", my_cpu->pc);
    printf("Is running: %s\n", my_cpu->is_running ? "true" : "false");

    cpu_write_reg(my_cpu, 0, 100);
    printf("Reg x0 value: %u\n", cpu_read_reg(my_cpu, 0));

    cpu_write_reg(my_cpu, 1, 42);
    printf("Reg x1 value: %u\n", cpu_read_reg(my_cpu, 1));

    cpu_free(my_cpu);
    return 0;
}