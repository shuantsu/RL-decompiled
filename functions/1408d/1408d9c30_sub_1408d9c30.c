/* sub_1408d9c30 @ 0x1408d9c30
 * 122 bytes, 11 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408d9c30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d9c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint8_t _pad_0x400[56];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9c30_0) == 1092, "");

// 0x1408d9c30 sub_1408d9c30 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_1408d9c30(struct s_1408d9c30_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint64_t v2, v8;
    uint32_t v3, v7;
    void *v4, *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x440_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x438_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 1072 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = (void *)a1->f0x3f8_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 24;
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)(v6 + 8);
    }
    return v8;
}
