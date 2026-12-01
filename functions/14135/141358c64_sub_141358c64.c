/* sub_141358c64 @ 0x141358c64
 * 487 bytes, 28 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141358c64(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141358c64_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141358c64_0) == 68, "");

// 0x141358c64 sub_141358c64 (487 bytes)
// likely: that there is no result (heuristic)
void sub_141358c64(struct s_141358c64_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v8, *v12, *v13, *v18, *v19, *v22;
    uint64_t v4, v5, v7, v9, v14, v15, v20, v24, v26;
    float v10, v11, v16, v17, v23, v25;
    uint128_t v21;

    v1 = a1->f0x3c_32;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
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
            return;
        }
        v8 = (void *)a1->f0x10_64;
        v9 = 0;
        do {
            if (v5 == 0) goto continue_b26;
            v10 = (float)(int64_t)v9;
            if ((int64_t)v9 > -1) {
                v11 = v10;
            } else {
                v11 = v10 + 1.8446744e19f;
            }
            v12 = v6;
            v13 = v8;
            v14 = 0;
            do {
                v15 = 1;
                v16 = (v11 * *(float_u *)v12 + *(float_u *)v13) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2)) * 3.0517578e-5f;
                v12 = v12 + 4;
                v13 = v13 + 4;
                while (v15 < v4) {
                    v16 = v16 + (v11 * *(float_u *)v12 + *(float_u *)v13) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (v15 << 1)))) * 3.0517578e-5f;
                    v12 = v12 + 4;
                    v13 = v13 + 4;
                    v15 = v15 + 1;
                }
                if (v1 == 0) {
                    v17 = v16;
                } else {
                    v17 = v16 + *(float_u *)(v3 + (v14 << 2));
                }
                *(float_u *)(v3 + (v14 << 2)) = v17;
                v14 = v14 + 1;
            } while (v14 < v5);
        continue_b26:
            v9 = v9 + 1;
            v2 = v2 + (v4 << 1);
            v3 = v3 + (v5 << 2);
        } while (v9 < v7);
    } else {
        if (v7 == 0) {
            return;
        }
        v18 = (void *)a1->f0x10_64;
        do {
            if (v5 == 0) goto continue_b11;
            v19 = v18;
            v20 = 0;
            do {
                v21 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2);
                v22 = v19 + 4;
                v23 = as_f32((uint32_t)v21) * *(float_u *)v19 * 3.0517578e-5f;
                if (v4 < 2) {
                    v19 = v22;
                } else {
                    v24 = 1;
                    v25 = v23;
                    do {
                        v26 = v24 + 1;
                        v19 = v22 + 4;
                        v23 = v25 + as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (v24 << 1)))) * *(float_u *)v22 * 3.0517578e-5f;
                        v24 = v26;
                        v22 = v19;
                        v25 = v23;
                    } while (v24 < v4);
                }
                if (v1 != 0) {
                    v23 = v23 + *(float_u *)(v3 + (v20 << 2));
                }
                *(float_u *)(v3 + (v20 << 2)) = v23;
                v20 = v20 + 1;
            } while (v20 < v5);
        continue_b11:
            v2 = v2 + (v4 << 1);
            v3 = v3 + (v5 << 2);
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return;
}
