/* sub_141094d20 @ 0x141094d20
 * 38 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141094d20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141094d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141094d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d20_0) == 284, "");

// 0x141094d20 sub_141094d20 (38 bytes)
// likely: the result (heuristic)
void *sub_141094d20(struct s_141094d20_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x118_32 - 1;
    if (v1 != a1->f0x100_32) {
        *(uint64_u *)a2 = *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3));
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}
