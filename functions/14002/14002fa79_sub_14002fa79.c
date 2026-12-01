/* sub_14002fa79 @ 0x14002fa79
 * 27 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002fa93: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14002fa79(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002fa79_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002fa79_0) == 13, "");

// 0x14002fa79 sub_14002fa79 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_14002fa79(struct s_14002fa79_0 *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry

    *(uint32_u *)0xe0493002b2aced2b = rax;
    return (rax & 0xffffffffffff00ff) | ((uint64_t)((uint8_t)(rax >> 8) ^ a2) << 8);
}
