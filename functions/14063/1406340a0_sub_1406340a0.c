/* sub_1406340a0 @ 0x1406340a0
 * 928 bytes, 45 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406340e0 sub_140324c10
 *   0x140634225 sub_140632b70
 *   0x140634230 sub_140632c70
 *   0x14063426b sub_1402d7bd0
 *   0x14063428d sub_140324c10
 *   0x1406342d7 sqrt (import)
 * tail calls:
 *   sub_14062baa0
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422cf54c g_1422cf54c read 4
 * interface:
 *   signature: void sub_1406340a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406340a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406340a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406340a0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[100];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406340a0_0) == 156, "");

struct s_1406340a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[8];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406340a0_32) == 280, "");

// 0x1406340a0 sub_1406340a0 (928 bytes)
// likely: that there is no result (heuristic)
void sub_1406340a0(struct s_1406340a0_0 *a1)
{
    int32_t v1, v5, v15, v16, v17, v18, v30, v32, v33, v36, v37, v38;
    uint64_t v2, v4, v19, v20, v21;
    struct s_1406340a0_32 *v3, *v6;
    void *v7, *v8, *v12, *v14, *v34;
    uint32_t v9, v10, v11, v13, v31, v35;
    float v22, v23, v26, v27, v28;
    double v24, v25;
    int64_t v29;

    v1 = *(uint32_u *)(a1->f0x0_64 + 264);
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != (uint32_t)v1) {
        a1->f0x14_32 = v1;
        v2 = a1->f0x8_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x8_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v3 = (struct s_1406340a0_32 *)a1->f0x0_64;
    a1->f0x94_32 = 0;
    if ((int32_t)v3->f0x108_32 < 1) {
        sub_14062baa0(a1->f0x8_64, a1->f0x10_32); return;
    }
    v4 = 0;
    v5 = 0;
    do {
        if (a1->f0x98_32 != 0) break;
        v6 = (struct s_1406340a0_32 *)a1->f0x0_64;
        v7 = (void *)(v6->f0x100_64 + v4);
        v8 = v7 + 12;
        v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)v8 << 2) + 32);
        a1->f0x7c_32 = a1->f0x7c_32 + v9;
        if (v6->f0x114_32 == 0) {
            v10 = 1;
        } else {
            v11 = *(uint32_u *)(v7 + 100);
            if (v11 == 3) {
                v10 = 1;
            } else if (v11 - 4 < 2) {
                v10 = 1;
            } else {
                v10 = 0;
            }
        }
        v12 = v7 + 152;
        v13 = ((*(float_u *)(v7 + 24) > 0.0f ? (uint32_t)32 : 0) | (*(uint32_u *)v12 & 0xffffffcf)) & 0xfffffe3f;
        *(uint32_u *)v12 = v13;
        if (((uint8_t)v13 & 2) == 0 || v10 == 0) goto continue_b42;
        sub_140632b70(a1->f0x0_64, v7);
        sub_140632c70(a1->f0x0_64, v7);
        v14 = v7 + 20;
        if (*(int32_u *)v14 > *(int32_u *)v8) {
            a1->f0x94_32 = a1->f0x94_32 + 1;
        }
        v15 = *(uint32_u *)v8;
        if (*(int32_u *)v14 > v15 || v15 > *(int32_u *)(v7 + 28)) {
            v16 = a1->f0x10_32;
            v17 = a1->f0x14_32;
            v18 = v16 + 1;
            a1->f0x10_32 = v18;
            if (v18 > v17) {
                v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
                a1->f0x14_32 = v19;
                v20 = a1->f0x8_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                }
            }
            v21 = a1->f0x8_64 + ((int64_t)v16 << 3);
            if (v21 != 0) {
                v22 = *(float_u *)(v7 + 120);
                if (!(1.0f > v22)) {
                    v23 = f32_min_x86(v22, 10000.0f);
                } else {
                    v23 = 1.0f;
                }
                v24 = (double)(v23 / 10000.0f);
                if (0.0 > v24) {
                    v25 = as_f64((uint64_t)sqrt(v24) /* likely */);
                } else {
                    v25 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v24)));
                }
                v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v14)) / 14.0f;
                if (*(uint32_u *)&g_1422cf54c == 0) {
                    v27 = 0.0f;
                } else {
                    v28 = *(float_u *)(v7 + 116);
                    if (!(1.0f > v28)) {
                        v27 = f32_min_x86(v28, 90.0f) / 90.0f;
                    } else {
                        v27 = 0.011111111f;
                    }
                }
                v29 = *(uint32_u *)v12 & 1;
                *(uint32_u *)(v21 + 4) = v5;
                *(float_u *)v21 = (1.0f - v27 * 0.5f) * (1.0f - (float)v25) + v26 + (float)v29 * 100.0f;
            }
        }
        v30 = *(uint32_u *)v14;
        v31 = *(uint32_u *)(v7 + ((int64_t)v30 << 2) + 32);
        if ((*(uint8_t *)v12 & 4) == 0) {
            v32 = v9 - v31;
            v33 = v32 < 0 ? v31 - v9 : (uint32_t)v32;
            if (v30 <= *(int32_u *)v8) {
                a1->f0x8c_32 = a1->f0x8c_32 + v33;
            } else {
                a1->f0x88_32 = a1->f0x88_32 + v33;
            }
        } else {
            v34 = v7 + 16;
            v35 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)v34 << 2) + 32);
            a1->f0x90_32 = a1->f0x90_32 + v9;
            v36 = v9 - v35;
            v37 = v36 < 0 ? v35 - v9 : (uint32_t)v36;
            if (*(int32_u *)v34 <= *(int32_u *)v8) {
                a1->f0x84_32 = a1->f0x84_32 + v37;
            } else {
                a1->f0x80_32 = a1->f0x80_32 + v37;
            }
        }
    continue_b42:
        *(uint32_u *)(v7 + 148) = 0x3f800000;
        v38 = v5 + 1;
        v4 = v4 + 160;
        v5 = v38;
    } while (v5 < *(int32_u *)(a1->f0x0_64 + 264));
    sub_14062baa0(a1->f0x8_64, a1->f0x10_32); return;
}
