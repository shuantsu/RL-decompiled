/* sub_141033640 @ 0x141033640
 * 146 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141033640(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141024df0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141033640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033640_0) == 12, "");

// 0x141033640 sub_141033640 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_141033640(struct s_141033640_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v10;
    int32_t v2, v6;
    void *v4;
    uint64_t v5, v7;
    uint8_t v8;
    bool v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        return v3 != 0 ? a1->f0x0_64 + (int64_t)v2 * 12 : 0;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = v1;
    v2 = 0;
    for (;;) {
        v6 = ((uint32_t)v5 >> 1) + v2;
        v7 = (uint64_t)v4 + (int64_t)v6 * 12;
        v8 = *(uint8_t *)(v7 + 8);
        if (v8 == a2) break;
        v9 = v8 >= a2;
        v2 = v9 ? v2 : v6 + 1;
        v10 = (v9 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) >> 1;
        if (v10 == 0) {
            v3 = 0;
            return v3 != 0 ? a1->f0x0_64 + (int64_t)v2 * 12 : 0;
        }
        v5 = v10;
    }
    return (uint32_t)1 != 0 ? v7 : 0;
}
