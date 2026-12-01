/* sub_1414ff290 @ 0x1414ff290
 * 964 bytes, 34 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff2c9 sub_1414e77a0
 *   0x1414ff37c sub_141532a70
 *   0x1414ff3ce sub_141532de0
 *   0x1414ff3dd (indirect)
 *   0x1414ff493 sub_141532a70
 *   0x1414ff4dc sub_141532de0
 *   0x1414ff536 sub_141532de0
 *   0x1414ff56b (indirect)
 *   0x1414ff60e sub_141388820
 *   0x1414ff61f sub_141521f30
 *   0x1414ff62c __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414ff290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ff290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ff290_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414ff290_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_0) == 64, "");

struct s_1414ff290_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_32) == 1, "");

struct s_1414ff290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ff290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_33) == 232, "");

struct s_1414ff290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ff290_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_34) == 40, "");

struct s_1414ff290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ff290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_35) == 24, "");

struct s_1414ff290_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_36) == 88, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ff290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff290_37) == 64, "");

struct s_141521f30_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ff290 sub_1414ff290 (964 bytes)
// likely: that there is no result (heuristic)
void sub_1414ff290(struct s_1414ff290_0 *a1)
{
    struct s_1414ff290_32 *v1;
    uint8_t v2;
    struct s_1414ff290_33 *v3, *v11, *v15, *v26;
    int32_t v4;
    struct s_1414ff290_36 *v5;
    uint32_t v6, v7, v9, v12, v16, v27, v31;
    uint64_t v8;
    struct s_141532a70_0 *v10;
    struct s_141532de0_0 *v13;
    uint128_t v14, v19, v24, v29;
    float v17, v21, v22;
    struct s_141532de0_0 *v18;
    void *v20;
    struct s_141532de0_0 *v23, *v28;
    struct s_141532a70_0 *v25;
    struct s_1414ff290_37 *v30;
    struct s_141521f30_1 *v32;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1414ff290_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = 1;
    v3 = (struct s_1414ff290_33 *)a1->f0x30_64;
    v4 = a1->f0x38_32;
    v5 = *(ptr_u *)(*(uint64_u *)(v3->f0xe0_64 + 32) + 16);
    if (v4 < 1) {
        v6 = 0;
    } else {
        v7 = a1->f0x3c_32;
        if (v7 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v8 = 0;
        } else {
            v8 = ((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v7 >> 5 << 3));
        }
        if (*(uint8_t *)v8 != 2) {
            if (v4 != 1) {
                if (v4 >= 2) {
                    if (v4 >= 3) {
                        v9 = v7 - 2;
                        if (v9 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                            v10 = NULL;
                        } else {
                            v10 = (struct s_141532a70_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
                        }
                        v2 = (uint8_t)sub_141532a70(v10, v3);
                    }
                    v11 = (struct s_1414ff290_33 *)a1->f0x30_64;
                    v12 = a1->f0x3c_32;
                    if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_141532de0_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
                    }
                    sub_141532de0(v13, v11, /*out xmm0*/ &v14);
                    v15 = (struct s_1414ff290_33 *)a1->f0x30_64;
                    v16 = a1->f0x3c_32 - 1;
                    v17 = (float)(as_f64((uint64_t)v14) * 20.0);
                    if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
                        v18 = NULL;
                    } else {
                        v18 = (struct s_141532de0_0 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
                    }
                    sub_141532de0(v18, v15, /*out xmm0*/ &v19);
                    v20 = (void *)v5->f0x50_64;
                    if (v20 == NULL) {
                        return;
                    }
                    *(uint64_u *)local_58 = 0x3f800000;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint64_u *)local_48 = 0x3f80000000000000;
                    *(uint64_u *)&local_48[8] = 0;
                    VCALL(v20, 61)(v20, local_58, 0.0078125) /* likely */;
                    v21 = (float)(as_f64((uint64_t)v19) * 20.0);
                    v22 = *(float_u *)&local_48[4] * v21 + *(float_u *)local_48 * v17;
                    local_68 = as_u32(*(float_u *)&local_58[4] * v21 + *(float_u *)local_58 * v17 + *(float_u *)&local_58[12]);
                    local_64 = as_u32(v22 + *(float_u *)&local_48[12]);
                    v6 = 0;
                    goto L_b31;
                }
                v6 = 0;
            } else {
                if (v7 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                    v23 = NULL;
                } else {
                    v23 = (struct s_141532de0_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
                }
                sub_141532de0(v23, v3, /*out xmm0*/ &v24);
                v6 = f64_to_i32_trunc(as_f64((uint64_t)v24));
            }
        } else {
            if (v7 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                v25 = NULL;
            } else {
                v25 = (struct s_141532a70_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
            }
            v2 = (uint8_t)sub_141532a70(v25, v3);
            if ((int32_t)a1->f0x38_32 < 2) {
                v6 = 0;
            } else {
                v26 = (struct s_1414ff290_33 *)a1->f0x30_64;
                v27 = a1->f0x3c_32 - 1;
                if (v27 > (v26->f0x30_32 << 5) - 32 + (uint32_t)((v26->f0x8_64 - v26->f0x10_64) >> 5)) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_141532de0_0 *)(((uint64_t)(v27 & 0x1f) << 5) + *(uint64_u *)(v26->f0x28_64 + ((uint64_t)v27 >> 5 << 3)));
                }
                sub_141532de0(v28, v26, /*out xmm0*/ &v29);
                v6 = f64_to_i32_trunc(as_f64((uint64_t)v29));
            }
        }
    }
    if (v6 >= (uint32_t)VCALL(v5, 45)(v5) /* likely */) {
        return;
    }
    if (v6 < 6) {
        v30 = (void *)v5 + 4712 + (uint64_t)v6 * 80;
    } else {
        v30 = NULL;
    }
    v31 = v30->f0x3c_32;
    local_68 = v30->f0x38_32;
    local_64 = v31;
L_b31:
    v32 = (struct s_141521f30_1 *)sub_141388820(v5, &local_68, v6, v2, 0);
    if (v32 == NULL) {
        return;
    }
    sub_141521f30(a1->f0x8_64, v32);
    return;
}
