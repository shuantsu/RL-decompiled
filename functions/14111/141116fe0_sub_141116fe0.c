/* sub_141116fe0 @ 0x141116fe0
 * 987 bytes, 42 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117160 sub_1411168d0
 *   0x141117183 sub_1411168d0
 *   0x14111718f sub_141115030
 *   0x1411171cc sub_1411168d0
 *   0x1411171ec sub_1411168d0
 *   0x1411171f8 sub_141115030
 *   0x141117224 sub_141115030
 *   0x141117270 sub_1411168d0
 *   0x141117286 sub_141115030
 *   0x1411172c1 sub_1411168d0
 *   0x14111730b sub_1411168d0
 *   0x141117324 sub_1411168d0
 *   0x14111734b sub_1411168d0
 *   0x141117367 sub_1411168d0
 *   0x141117382 sub_1411168d0
 * structure: 17 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_141116fe0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115e10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141116fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[312];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[676];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint64_t f0x420_64;
    uint32_t f0x428_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116fe0_0) == 1068, "");

struct s_141116fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116fe0_32) == 32, "");

struct s_141116fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116fe0_33) == 28, "");

struct s_141116fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116fe0_34) == 20, "");

struct s_141116fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116fe0_35) == 20, "");

// 0x141116fe0 sub_141116fe0 (987 bytes)
// likely: that there is no result (heuristic)
void sub_141116fe0(struct s_141116fe0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v3, v5, v7, v14, v17, v23;
    struct s_141116fe0_32 *v2;
    struct s_141116fe0_33 *v4;
    int32_t v6, v33;
    uint64_t v8, v9, v11, v12, v13, v16;
    bool v10;
    struct s_141116fe0_34 *v15;
    struct s_141116fe0_35 *v18;
    float v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t v24;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_141116fe0_32 *)(v1 + a1->f0x10_64);
    } else {
        v2 = NULL;
    }
    v3 = v2->f0x1c_32;
    if (v3 != 0) {
        v4 = (struct s_141116fe0_33 *)(v3 + a1->f0x10_64);
    } else {
        v4 = NULL;
    }
    v5 = v4->f0x10_32;
    v6 = v5 - 1;
    if (v6 < 1) {
        return;
    }
    v7 = v4->f0x18_32;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = v7 != 0;
        if (v10) {
            v11 = a1->f0x10_64 + v7;
            v12 = v7;
        } else {
            v11 = 0;
            v12 = 0;
        }
        v13 = v8 << 3;
        v14 = *(uint32_u *)(v11 + v13 + 4);
        if (v14 != 0) {
            v15 = (struct s_141116fe0_34 *)(v14 + a1->f0x10_64);
        } else {
            v15 = NULL;
        }
        if (v10) {
            v16 = a1->f0x10_64 + v12;
        } else {
            v16 = 0;
        }
        v17 = *(uint32_u *)(v16 + v13 + 12);
        if (v17 != 0) {
            v18 = (struct s_141116fe0_35 *)(v17 + a1->f0x10_64);
        } else {
            v18 = NULL;
        }
        if (v8 == 0) {
            v19 = v15->f0x10_f32;
            if (!(as_f32((uint32_t)a2) > v19)) {
                sub_1411168d0(a1, 0, 0.75f, a3, (uint32_t)v9);
                sub_1411168d0(a1, 1, 0.25f, a3, (uint32_t)(v9 + 1));
                sub_141115030((void *)a1 + 728);
                a1->f0x410_32 = 0;
                a1->f0x418_64 = 0;
                a1->f0x428_32 = 0xffffffff;
                a1->f0x420_64 = 0;
                break;
            }
            v20 = (v18->f0x10_f32 - v19) * 0.5f + v19;
            if (!(as_f32((uint32_t)a2) > v20)) {
                v21 = (as_f32((uint32_t)a2) - v19) / v20 * 0.25f;
                sub_1411168d0(a1, 0, 0.75f - v21, a3, (uint32_t)v9);
                sub_1411168d0(a1, 1, v21 + 0.25f, a3, (uint32_t)(v9 + 1));
                sub_141115030((void *)a1 + 728);
                a1->f0x410_32 = 0;
                a1->f0x418_64 = 0;
                a1->f0x428_32 = 0xffffffff;
                a1->f0x420_64 = 0;
                break;
            }
        }
        if ((uint32_t)v9 == v5 - 2) {
            v22 = v18->f0x10_f32;
            if (as_f32((uint32_t)a2) > v22) {
                sub_141115030((void *)a1 + 24);
                a1->f0x150_32 = 0;
                a1->f0x158_64 = 0;
                a1->f0x168_32 = 0xffffffff;
                a1->f0x160_64 = 0;
                sub_1411168d0(a1, 1, 0.25f, a3, (uint32_t)v9);
                v23 = v9 + 1;
                v24 = 0x3f400000;
                goto L_b38;
            }
            v25 = v15->f0x10_f32;
            v26 = (v22 - v25) * 0.5f + v25;
            if (as_f32((uint32_t)a2) >= v26) {
                sub_141115030((void *)a1 + 24);
                a1->f0x150_32 = 0;
                a1->f0x158_64 = 0;
                a1->f0x168_32 = 0xffffffff;
                a1->f0x160_64 = 0;
                v27 = (as_f32((uint32_t)a2) - v25) / v26 * 0.25f;
                sub_1411168d0(a1, 1, 0.5f - v27, a3, (uint32_t)v9);
                v24 = insert128(a2, as_u32(v27 + 0.5f), 0, 32);
                v23 = v9 + 1;
                goto L_b38;
            }
        }
        v28 = v15->f0x10_f32;
        if (!(as_f32((uint32_t)a2) > v28)) goto continue_b28;
        v29 = v18->f0x10_f32;
        if (as_f32((uint32_t)a2) > v29) goto continue_b28;
        v30 = (as_f32((uint32_t)a2) - v28) / (v29 - v28);
        if (v30 >= 0.5f) {
            v31 = (v30 - 0.5f) * 0.25f;
            sub_1411168d0(a1, 0, 0.5f - v31, a3, (uint32_t)v9);
            sub_1411168d0(a1, 1, 0.5f, a3, (uint32_t)(v9 + 1));
            v24 = insert128(a2, as_u32(v31), 0, 32);
            v23 = v9 + 2;
            goto L_b38;
        }
        v32 = v30 * 0.25f;
        sub_1411168d0(a1, 0, 0.25f - v32, a3, (uint32_t)(v9 - 1));
        sub_1411168d0(a1, 1, 0.5f, a3, (uint32_t)v9);
        v24 = insert128(a2, as_u32(v32 + 0.25f), 0, 32);
        v23 = v9 + 1;
        goto L_b38;
    continue_b28:
        v33 = (uint32_t)v9 + 1;
        if (v33 >= v6) break;
        v8 = v8 + 1;
        v9 = (uint32_t)v33;
    }
    return;
L_b38:
    sub_1411168d0(a1, 2, v24, a3, v23);
    return;
}
