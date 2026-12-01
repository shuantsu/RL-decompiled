/* sub_140ff07c0 @ 0x140ff07c0
 * 140 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ff07c0(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140ff07c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff07c0_0) == 12, "");

// 0x140ff07c0 sub_140ff07c0 (140 bytes)
// likely: the result (heuristic)
void *sub_140ff07c0(struct s_140ff07c0_0 *a1, uint16_t a2)
{
    uint32_t v1, v4, v9;
    void *v2, *v6;
    uint64_t v3;
    int32_t v5;
    uint16_t v7;
    bool v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((uint32_t)v3 >> 1) + v4;
        v6 = v2 + ((int64_t)v5 << 4);
        v7 = *(uint16_u *)v6;
        if (v7 == a2) break;
        v8 = v7 >= a2;
        v9 = (v8 ? (uint32_t)v3 : (uint32_t)(v3 - 1)) >> 1;
        if (v9 == 0) {
            return NULL;
        }
        v3 = v9;
        v4 = v8 ? v4 : (uint32_t)(v5 + 1);
    }
    return v6;
}
