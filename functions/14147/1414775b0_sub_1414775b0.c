/* sub_1414775b0 @ 0x1414775b0
 * 69 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1414775b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414775b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[33];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414775b0_0) == 50, "");

// 0x1414775b0 sub_1414775b0 (69 bytes)
// likely: the result (heuristic)
int8_t sub_1414775b0(struct s_1414775b0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if (a1->f0x31_8 != 0) {
        return a1->f0x31_8 == 1;
    }
    v1 = a1->f0x8_64;
    a1->f0x31_8 = 255;
    if (v1 == 0) {
        return a1->f0x31_8 == 1;
    }
    v2 = (void *)(a1->f0x0_64 + 56);
    v3 = 0;
    while ((*(uint8_t *)v2 & 7) == 0) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return a1->f0x31_8 == 1;
        }
        v2 = v2 + 64;
    }
    a1->f0x31_8 = 1;
    return a1->f0x31_8 == 1;
}
