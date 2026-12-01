/* sub_141315a80 @ 0x141315a80
 * 142 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141315a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315a80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141315a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315a80_0) == 240, "");

// 0x141315a80 sub_141315a80 (142 bytes)
// likely: the result (heuristic)
int32_t sub_141315a80(struct s_141315a80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2;
    uint8_t v3, v8;
    uint64_t v4, v6, v7;
    uint32_t v5;

    v1 = a2 + (a1->f0xe8_64 - 1);
    if (a4 == 0) {
        return 1;
    }
    v2 = a3 + (a4 - 1);
    v3 = 0;
    v4 = a4;
    do {
        v5 = *(uint8_t *)v2 + (uint32_t)*(uint8_t *)v1 + v3;
        *(uint8_t *)v1 = v5;
        v1 = v1 - 1;
        v2 = v2 - 1;
        v3 = v5 >> 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    if ((uint8_t)(v5 >> 8) == 0) {
        return 1;
    }
    v6 = a1->f0xe8_64;
    if (v6 != a4) {
        v7 = v6 - a4;
        do {
            v8 = *(uint8_t *)v1;
            *(uint8_t *)v1 = v8 + 1;
            if (v8 != 255) break;
            v1 = v1 - 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return 1;
}
