/* sub_141131ce0 @ 0x141131ce0
 * 554 bytes, 22 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141131ce0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141131ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131ce0_0) == 20, "");

// 0x141131ce0 sub_141131ce0 (554 bytes)
// likely: that there is no result (heuristic)
void sub_141131ce0(struct s_141131ce0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v4, v8, v9, v10, v12, v15, v26, v27, v28, v31, v32, v34, v35, v37, v39;
    int32_t v2, v3, v5, v16, v17, v18, v22, v36, v38, v40;
    void *v6, *v11, *v14;
    uint32_t v7, v19, v20, v21, v23, v24, v25, v29, v30, v33;
    uint8_t v13;

    if ((int32_t)a1->f0x10_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = a2;
    v3 = 0;
    do {
        v4 = a1->f0x0_64 + v1;
        v5 = *(uint32_u *)(v4 + 4);
        v6 = (void *)(v4 + 8);
        v7 = *(uint32_u *)v6;
        v8 = *(int32_u *)v4;
        if (v5 < 1) {
            v9 = v7;
            v10 = v5;
        } else {
            v11 = a4 + v2;
            v12 = v5;
            for (;;) {
                v13 = *(uint8_t *)v11;
                v14 = a3 + ((uint64_t)v13 << 2);
                *(uint32_u *)v14 = *(uint32_u *)v14 + 2;
                v15 = (uint64_t)a3 + ((uint64_t)(uint8_t)(v13 - *(uint8_t *)(v11 - v8)) << 2) + 1024;
                *(uint32_u *)v15 = *(uint32_u *)v15 + 2;
                v10 = v12 - 1;
                if (v12 != 1) {
                    v11 = v11 + 1;
                    v12 = v10;
                } else {
                    break;
                }
            }
            v9 = *(uint32_u *)v6;
        }
        v16 = v5 > 3 ? 3 : v5;
        v17 = v9 - 2;
        v18 = v17 > 15 ? 15 : v17;
        v19 = *(uint32_u *)(v4 + 12);
        v20 = (uint32_t)v16 + ((uint64_t)(uint32_t)v18 << 2);
        if ((int32_t)v19 > 0) {
            v21 = *(uint32_u *)(a3 + 4096);
            v22 = v20 + 192;
            if (v21 != 0) {
                if (v21 != 1) {
                    v23 = v19 / v21;
                    v24 = v23 + 8;
                    v25 = (uint32_t)(v23 == -8 ? v4 : (uint64_t)(31 - clz32(v24))) - 3;
                    v26 = (uint8_t)(v19 % v21);
                    v27 = (uint64_t)a3 + (((uint8_t)(((uint64_t)v24 >> ((uint8_t)v25 & 0x3f)) ^ 8) | ((uint64_t)(v25 & 0x1f) << 3)) << 2) + 4100;
                    *(uint32_u *)v27 = *(uint32_u *)v27 + 2;
                    v28 = (uint64_t)a3 + (v26 << 2) + 5124;
                    *(uint32_u *)v28 = *(uint32_u *)v28 + 2;
                } else {
                    v29 = v19 + 8;
                    v30 = (uint32_t)(v19 == -8 ? v10 : (uint64_t)(31 - clz32(v29))) - 3;
                    v31 = (uint64_t)a3 + (((uint8_t)(((uint64_t)v29 >> ((uint8_t)v30 & 0x3f)) ^ 8) | ((uint64_t)(v30 & 0x1f) << 3)) << 2) + 4100;
                    *(uint32_u *)v31 = *(uint32_u *)v31 + 2;
                }
            } else if ((int32_t)v19 > 8388359) {
                v32 = (uint64_t)a3 + ((uint64_t)((uint8_t)(v19 == 0x7eff00 ? (uint64_t)v21 : (uint64_t)(31 - clz32(v19 + 0xff810100))) | 0xf0) << 2) + 4100;
                *(uint32_u *)v32 = *(uint32_u *)v32 + 2;
            } else {
                v33 = v19 + 248;
                v34 = (uint64_t)a3 + ((uint64_t)(uint8_t)((((uint8_t)(v19 == -248 ? (uint64_t)v21 : (uint64_t)(31 - clz32(v33))) - 8) << 4) | ((uint8_t)v33 & 0xf)) << 2) + 4100;
                *(uint32_u *)v34 = *(uint32_u *)v34 + 2;
            }
        } else {
            v22 = v20 + (-v19 << 6);
        }
        v35 = (uint64_t)a3 + ((int64_t)v22 << 2) + 2048;
        *(uint32_u *)v35 = *(uint32_u *)v35 + 2;
        if (v16 == 3) {
            v36 = v5 - 3;
            v37 = (uint64_t)a3 + ((int64_t)(v36 < 255 ? v36 : 255) << 2) + 3072;
            *(uint32_u *)v37 = *(uint32_u *)v37 + 2;
        }
        if (v18 == 15) {
            v38 = v17 - 15;
            v39 = (uint64_t)a3 + ((int64_t)(v38 < 255 ? v38 : 255) << 2) + 3072;
            *(uint32_u *)v39 = *(uint32_u *)v39 + 2;
        }
        v40 = v3 + 1;
        v1 = v1 + 16;
        v2 = v2 + (v7 + v5);
        v3 = v40;
    } while (v3 < (int32_t)a1->f0x10_32);
    return;
}
