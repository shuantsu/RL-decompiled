/* sub_140398ee0 @ 0x140398ee0
 * 89 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140398ee0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398ee0_0) == 12, "");

// 0x140398ee0 sub_140398ee0 (89 bytes)
// likely: the result (heuristic)
int32_t sub_140398ee0(struct s_140398ee0_0 *a1, uint16_t a2, uint16_t a3)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x8_32;
        if (v1 >= (int32_t)(v4 == 0 ? 0 : v4 - 1)) break;
        v5 = v2 + a1->f0x0_64;
        if (*(uint16_u *)v5 == a2) {
            *(uint16_u *)v5 = a3;
            v3 = v3 + 1;
        }
        v1 = v1 + 1;
        v2 = v2 + 2;
    }
    return v3;
}
