/* sub_14142fbb0 @ 0x14142fbb0
 * 551 bytes, 10 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14142fbb0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14142fbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142fbb0_0) == 200, "");

// 0x14142fbb0 sub_14142fbb0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_14142fbb0(struct s_14142fbb0_0 *a1, float a2, float a3)
{
    uint64_t v1, v3, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v31, v32, v33, v34;
    uint32_t v2, v4, v5, v7, v10, v18, v23, v29, v30;

    if (a1->f0xa8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0xc0_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3);
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)(v3 + 4) & 0xfffffff;
        if (v5 < 4) {
            v6 = 0;
        } else {
            v7 = ((v5 - 4) >> 2) + 1;
            v8 = v4 + 1;
            v9 = v7;
            do {
                v10 = v8 - 1;
                v11 = (uint64_t)v10 >> 4 << 3;
                v12 = (uint64_t)(v10 & 0xf) << 4;
                v13 = *(uint64_u *)(a1->f0x98_64 + v11) + v12;
                *(float_u *)v13 = a2 + *(float_u *)v13;
                v14 = *(uint64_u *)(a1->f0x98_64 + v11) + v12 + 4;
                *(float_u *)v14 = a3 + *(float_u *)v14;
                v15 = (uint64_t)(uint32_t)v8 >> 4 << 3;
                v16 = (uint64_t)((uint32_t)v8 & 0xf) << 4;
                v17 = *(uint64_u *)(a1->f0x98_64 + v15) + v16;
                *(float_u *)v17 = a2 + *(float_u *)v17;
                v18 = v8 + 1;
                v19 = *(uint64_u *)(a1->f0x98_64 + v15) + v16 + 4;
                *(float_u *)v19 = a3 + *(float_u *)v19;
                v20 = (uint64_t)v18 >> 4 << 3;
                v21 = (uint64_t)(v18 & 0xf) << 4;
                v22 = *(uint64_u *)(a1->f0x98_64 + v20) + v21;
                *(float_u *)v22 = a2 + *(float_u *)v22;
                v23 = v8 + 2;
                v24 = *(uint64_u *)(a1->f0x98_64 + v20) + v21 + 4;
                *(float_u *)v24 = a3 + *(float_u *)v24;
                v25 = (uint64_t)v23 >> 4 << 3;
                v26 = (uint64_t)(v23 & 0xf) << 4;
                v27 = *(uint64_u *)(a1->f0x98_64 + v25) + v26;
                *(float_u *)v27 = a2 + *(float_u *)v27;
                v28 = *(uint64_u *)(a1->f0x98_64 + v25) + v26 + 4;
                *(float_u *)v28 = a3 + *(float_u *)v28;
                v8 = (uint32_t)v8 + 4;
                v9 = v9 - 1;
            } while (v9 != 0);
            v6 = v7 << 2;
        }
        if ((uint32_t)v6 < v5) {
            do {
                v29 = v6 + v4;
                v30 = (uint32_t)v6 + 1;
                v31 = (uint64_t)v29 >> 4 << 3;
                v32 = (uint64_t)(v29 & 0xf) << 4;
                v33 = *(uint64_u *)(a1->f0x98_64 + v31) + v32;
                *(float_u *)v33 = a2 + *(float_u *)v33;
                v34 = *(uint64_u *)(a1->f0x98_64 + v31) + v32 + 4;
                *(float_u *)v34 = a3 + *(float_u *)v34;
                v6 = v30;
            } while (v30 < v5);
        }
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a1->f0xa8_64);
    return;
}
