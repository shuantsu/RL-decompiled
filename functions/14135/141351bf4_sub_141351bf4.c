/* sub_141351bf4 @ 0x141351bf4
 * 413 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141351bf4(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141351bf4_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141351bf4_0) == 68, "");

// 0x141351bf4 sub_141351bf4 (413 bytes)
// likely: the result (heuristic)
uint64_t sub_141351bf4(struct s_141351bf4_0 *a1)
{
    void *v1, *v2, *v6, *v8, *v12, *v13, *v18, *v20, *v25;
    uint32_t v3;
    uint64_t v4, v5, v7, v9, v14, v15, v19, v22, v24;
    float v10, v11, v16, v17, v21, v23;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x3c_32;
    if (a1->f0x40_32 == 0) {
        v4 = a1->f0x2c_64;
        v5 = a1->f0x34_64;
    } else {
        v4 = 1;
        v5 = 1;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0x24_64 / v4;
    if (v6 != NULL) {
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)a1->f0x10_64;
        v9 = 0;
        do {
            if (v5 == 0) goto continue_b24;
            v10 = (float)(int64_t)v9;
            if ((int64_t)v9 > -1) {
                v11 = v10;
                v12 = v6;
                v13 = v8;
                v14 = 0;
            } else {
                v11 = v10 + 1.8446744e19f;
                v12 = v6;
                v13 = v8;
                v14 = 0;
            }
            do {
                v15 = 1;
                v16 = (v11 * *(float_u *)v12 + *(float_u *)v13) * *(float_u *)v1;
                v12 = v12 + 4;
                v13 = v13 + 4;
                while (v15 < v4) {
                    v16 = v16 + (v11 * *(float_u *)v12 + *(float_u *)v13) * *(float_u *)(v1 + (v15 << 2));
                    v12 = v12 + 4;
                    v13 = v13 + 4;
                    v15 = v15 + 1;
                }
                if (v3 == 0) {
                    v17 = v16;
                } else {
                    v17 = v16 + *(float_u *)(v2 + (v14 << 2));
                }
                *(float_u *)(v2 + (v14 << 2)) = v17;
                v14 = v14 + 1;
            } while (v14 < v5);
        continue_b24:
            v9 = v9 + 1;
            v1 = v1 + (v4 << 2);
            v2 = v2 + (v5 << 2);
        } while (v9 < v7);
        v7 = v9;
    } else {
        if (v7 == 0) {
            return v7;
        }
        v18 = (void *)a1->f0x10_64;
        do {
            if (v5 == 0) {
                v19 = 0;
                goto continue_b11;
            }
            v20 = v18;
            v19 = 0;
            do {
                v21 = *(float_u *)v1 * *(float_u *)v20;
                v20 = v20 + 4;
                if (v4 >= 2) {
                    v22 = 1;
                    v23 = v21;
                    for (;;) {
                        v24 = v22 + 1;
                        v25 = v20 + 4;
                        v21 = v23 + *(float_u *)(v1 + (v22 << 2)) * *(float_u *)v20;
                        if (v24 < v4) {
                            v22 = v24;
                            v20 = v25;
                            v23 = v21;
                        } else {
                            v20 = v25;
                            break;
                        }
                    }
                }
                if (v3 != 0) {
                    v21 = v21 + *(float_u *)(v2 + (v19 << 2));
                }
                *(float_u *)(v2 + (v19 << 2)) = v21;
                v19 = v19 + 1;
            } while (v19 < v5);
        continue_b11:
            v1 = v1 + (v4 << 2);
            v2 = v2 + (v5 << 2);
            v7 = v7 - 1;
        } while (v7 != 0);
        v7 = v19;
    }
    return v7;
}
