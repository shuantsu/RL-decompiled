/* sub_140ade960 @ 0x140ade960
 * 588 bytes, 28 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 1 loops, 7 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_140ade960(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32 */

// 0x140ade960 sub_140ade960 (588 bytes)
// likely: the result (heuristic)
int8_t sub_140ade960(struct class_141d39798 *a1, int32_t a2)
{
    uint32_t v1, v8, v10, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v27, v28, v29;
    uint64_t v2, v4, v6, v12, v17, v22, v26;
    void *v3, *v30;
    uint16_t v5;
    int32_t v7;
    bool v9;
    uint8_t v11;

    v1 = a1->f0x120_32;
    v2 = (int32_t)a1->f0x28_32;
    v3 = (void *)a1->f0x58_64;
    v4 = (int64_t)a2 << 1;
    v5 = *(uint16_u *)(v4 + a1->f0x60_64);
    v6 = (int32_t)(v5 * v1) + v2 + (uint64_t)v3;
    v7 = *(uint32_u *)v6;
    v8 = (uint32_t)v7 & 0xf0000000;
    v9 = v8 == 0x40000000;
    if (!v9) {
        if (v8 != 0x10000000) {
            if (v8 == 0x80000000) {
                v10 = (uint32_t)(v7 >> 14) & 0x3fff;
                if (v10 == 0x3fff) {
                    v11 = 0;
                    goto L_b27;
                }
                v12 = (int32_t)(v1 * v10) + (uint64_t)v3 + v2;
                v13 = *(uint32_u *)v12;
                v14 = v13 & 0xf0000000;
                if (v14 == 0x40000000) {
                    *(uint32_u *)v12 = (v13 & 0xfffffff) | v14 | 0x3fff;
                    v11 = 0;
                    goto L_b27;
                }
                if (v14 != 0x10000000) {
                    *(uint32_u *)v12 = (v13 & 0xfffffff) | 0x80003fff;
                    v11 = 0;
                    goto L_b27;
                }
                *(uint32_u *)(v12 + 8) = 0;
                *(uint32_u *)v12 = v13 | 0x3fff;
                *(uint32_u *)(v12 + 28) = 1;
                v11 = 0;
                goto L_b27;
            }
            if (v8 != 0x20000000) {
                v11 = 0;
                goto L_b27;
            }
            v15 = (uint32_t)(v7 >> 14) & 0x3fff;
            v16 = (uint32_t)v7 & 0x3fff;
            if (v15 != 0x3fff) {
                v17 = (uint64_t)v3 + (int32_t)(v1 * v15) + v2;
                v18 = *(uint32_u *)v17;
                v19 = v18 & 0xf0000000;
                if (v19 == 0x40000000 || v19 == 0x10000000) {
                    v20 = v18;
                } else {
                    v20 = (v18 & 0xfffffff) | 0x80000000;
                }
                *(uint32_u *)v17 = v20 | 0x3fff;
            }
            if (v16 == 0x3fff) {
                v11 = 0;
                goto L_b27;
            }
            v21 = v16;
            do {
                v22 = (int32_t)(v21 * a1->f0x120_32) + (int64_t)(int32_t)a1->f0x28_32 + a1->f0x58_64;
                v23 = *(uint32_u *)v22;
                v24 = v23 & 0x3fff;
                *(uint32_u *)v22 = v23 & 0xfffffff;
                v21 = v24;
            } while (v21 != 0x3fff);
            v11 = 1;
            goto L_b27;
        }
    }
    v25 = (uint32_t)v7 & 0x3fff;
    if (v25 == 0x3fff) {
        v11 = 0;
    } else {
        v26 = (int32_t)(v1 * v25) + (uint64_t)v3 + v2;
        v27 = *(uint32_u *)v26;
        if ((v27 & 0xf0000000) != 0x80000000) {
            v28 = v27 & 0xfffffff;
            v29 = v9 ? v28 | 0x40000000 : v28 | 0x10000000;
        } else if (v8 != 0x40000000) {
            if (v8 != 0x10000000) {
                v29 = v27;
            } else {
                v29 = (v27 & 0xfffffff) | v8;
            }
        } else {
            v29 = (v27 & 0xfffffff) | v8;
        }
        *(uint32_u *)v26 = v29 | 0xfffc000;
        v11 = 0;
    }
L_b27:
    *(uint32_u *)v6 = *(uint32_u *)v6 | 0xfffffff;
    v30 = (void *)a1->f0x60_64;
    *(uint16_u *)(v30 + v4) = *(uint16_u *)(v30 + ((int64_t)(int32_t)a1->f0x124_32 << 1) - 2);
    *(uint16_u *)(a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x124_32 << 1) - 2) = v5;
    a1->f0x124_32 = a1->f0x124_32 - 1;
    return v11;
}
