/* sub_140613070 @ 0x140613070
 * 102 bytes, 8 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140613070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140613070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140613070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[56];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613070_0) == 428, "");

// 0x140613070 sub_140613070 (102 bytes)
// likely: the result (heuristic)
void *sub_140613070(struct s_140613070_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6;

    v1 = a1->f0x1a8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x1a0_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 408 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    if (v3 == -1) {
        return NULL;
    }
    v4 = (void *)a1->f0x160_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 24;
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return NULL;
        }
        v5 = v7;
    }
    if (v6 != NULL) {
        return *(ptr_u *)(v6 + 8);
    }
    return NULL;
}
