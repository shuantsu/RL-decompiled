/* sub_140032d69 @ 0x140032d69
 * 38 bytes, 1 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140032d69(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbx, rdi}; writes {rax, rbx, rbp, rsi, rdi}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140032d69_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[85];
    uint32_t f0x55_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032d69_32) == 89, "");

// 0x140032d69 sub_140032d69 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140032d69(uint32_t a1)
{
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry
    uint64_t v1, v2;

    v1 = a1 * 99;
    v2 = v1 + 42;
    *(uint64_u *)v2 = ~*(uint64_u *)v2;
    *(uint8_t *)rdi = *(uint8_t *)v1;
    return (uint8_t)((uint32_t)((rax & 0xffffffffffff00ff) | ((uint64_t)251 << 8)) ^ 0xc23db0f7) + 77;
}
