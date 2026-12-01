/* sub_14171c510 @ 0x14171c510
 * 220 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171c510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171c510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c510_0) == 20, "");

// 0x14171c510 sub_14171c510 (220 bytes)
// likely: that there is no result (heuristic)
void sub_14171c510(struct s_14171c510_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint32_t v6, v11, v13, v16, v18;
    uint8_t v7, v8;
    int32_t v9, v10, v12, v14, v15, v17;

    v1 = ((uint32_t)a1->f0x13_8 + 7) >> 3;
    v2 = a2 + v1;
    v3 = (uint64_t)a2 > (uint64_t)v2 ? 0 : v1;
    if (v3 != 0) {
        v4 = 0;
        do {
            v4 = v4 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 + *(uint8_t *)a3;
            a3 = a3 + 1;
            a2 = a2 + 1;
        } while (v4 < v3);
    }
    v5 = (uint64_t)v2 + (a1->f0x8_64 - v1);
    if ((uint64_t)a2 >= v5) {
        return;
    }
    do {
        v6 = *(uint8_t *)(a3 - v1);
        v7 = *(uint8_t *)a3;
        v8 = *(uint8_t *)(a2 - v1);
        v9 = v7 - v6;
        v10 = v8 - v6;
        v11 = v9 >> 31;
        v12 = (v9 ^ v11) - v11;
        v13 = v10 >> 31;
        v14 = v10 + v9;
        v15 = (v10 ^ v13) - v13;
        v16 = v14 >> 31;
        if (v15 >= v12) {
            v17 = v12;
            v18 = v8;
        } else {
            v17 = v15;
            v18 = v7;
        }
        *(uint8_t *)a2 = *(uint8_t *)a2 + (uint8_t)((int32_t)((v14 ^ v16) - v16) < v17 ? v6 : v18);
        a2 = a2 + 1;
        a3 = a3 + 1;
    } while ((uint64_t)a2 < v5);
    return;
}
