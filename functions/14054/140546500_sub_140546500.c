/* sub_140546500 @ 0x140546500
 * 107 bytes, 7 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c24e0 g_1422c24e0 addr
 * interface:
 *   signature: i64@rax sub_140546500(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140546500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546500_0) == 76, "");

// 0x140546500 sub_140546500 (107 bytes)
// likely: the result (heuristic)
void *sub_140546500(struct s_140546500_0 *a1)
{
    int32_t v1, v6;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4, v7;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = NULL;
        return *(ptr_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
    }
    v3 = a1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + (((uint64_t)((int64_t)v1 - 1) & 0x422c24e0) << 2));
    v5 = (void *)a1->f0x0_64;
    v6 = v4;
    while (v6 != -1) {
        v2 = v5 + (int64_t)v6 * 24;
        if (*(uint64_u *)v2 == (uint64_t)&g_1422c24e0) {
            return *(ptr_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
        }
        v7 = *(uint32_u *)(v2 + 16);
        v6 = v7;
    }
    v2 = NULL;
    return *(ptr_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
}
