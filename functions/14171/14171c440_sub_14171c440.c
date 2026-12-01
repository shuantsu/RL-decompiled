/* sub_14171c440 @ 0x14171c440
 * 198 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171c440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171c440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c440_0) == 16, "");

// 0x14171c440 sub_14171c440 (198 bytes)
// likely: that there is no result (heuristic)
void sub_14171c440(struct s_14171c440_0 *a1, void *a2, void *a3)
{
    void *v1, *v6;
    uint8_t v2, v7, v10;
    uint64_t v3, v5, v9;
    uint32_t v4, v8, v13, v15, v18, v20, v21;
    int32_t v11, v12, v14, v16, v17, v19;

    v1 = a2 + 1;
    v2 = *(uint8_t *)a3;
    v3 = a1->f0x8_64 + (uint64_t)a2;
    v4 = *(uint8_t *)a2 + (uint32_t)v2;
    *(uint8_t *)a2 = v4;
    v5 = (uint64_t)v1 > v3 ? 0 : v3 - (uint64_t)v1;
    if (v5 == 0) {
        return;
    }
    v6 = a3 + 1;
    v7 = v4;
    v8 = v2;
    v9 = 0;
    do {
        v10 = *(uint8_t *)v6;
        v11 = v10 - v8;
        v12 = v7 - v8;
        v13 = v11 >> 31;
        v14 = (v11 ^ v13) - v13;
        v15 = v12 >> 31;
        v16 = v12 + v11;
        v17 = (v12 ^ v15) - v15;
        v18 = v16 >> 31;
        if (v17 >= v14) {
            v19 = v14;
            v20 = v7;
        } else {
            v19 = v17;
            v20 = v10;
        }
        v9 = v9 + 1;
        v21 = ((int32_t)((v16 ^ v18) - v18) < v19 ? v8 : v20) + *(uint8_t *)v1;
        *(uint8_t *)v1 = v21;
        v6 = v6 + 1;
        v7 = v21;
        v8 = v10;
        v1 = v1 + 1;
    } while (v9 < v5);
    return;
}
