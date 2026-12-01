/* sub_1417eb960 @ 0x1417eb960
 * 130 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417eb960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eb960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb960_32) == 16, "");

// 0x1417eb960 sub_1417eb960 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1417eb960(void *a1, uint64_t a2)
{
    struct s_1417eb960_32 *v1, *v8;
    int64_t v2;
    void *v3, *v7, *v9;
    uint32_t v4, v5;
    uint64_t v6, v10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 - v1->f0x0_64;
    v3 = (void *)v1->f0x0_64;
    if ((uint32_t)((uint64_t)v2 >> 4) == 0) {
        return 0;
    }
    v4 = 0;
    v5 = v2 >> 4;
    do {
        v6 = (uint64_t)v4 << 4;
        v7 = v3 + v6;
        if (*(uint64_u *)v7 == a2 || *(uint64_u *)(v7 + 8) == a2) {
            v8 = *(ptr_u *)a1;
            v9 = (void *)v8->f0x8_64;
            v10 = v8->f0x0_64;
            if (v4 != (uint32_t)(((uint64_t)v9 - v10) >> 4) - 1) {
                *(uint128_u *)(v10 + v6) = *(uint128_u *)(v9 - 16);
            }
            v8->f0x8_64 = v8->f0x8_64 - 16;
            v5 = v5 - 1;
        } else {
            v4 = v4 + 1;
        }
    } while (v4 != v5);
    return v4;
}
