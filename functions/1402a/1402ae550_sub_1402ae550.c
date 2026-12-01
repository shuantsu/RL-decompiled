/* sub_1402ae550 @ 0x1402ae550
 * 1395 bytes, 32 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402aea47 sub_1402a0a50
 *   0x1402aea83 sub_1402a0a50
 *   0x1402aea9a sub_1402a0a50
 *   0x1402aeab5 sub_1402a0a50
 * structure: 15 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422ac00c g_1422ac00c read 1
 * interface:
 *   signature: i32@rax sub_1402ae550(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ae550_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[100];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_1) == 116, "");

struct s_1402ae550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[100];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[156];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[100];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[156];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    uint8_t _pad_0x23c[100];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    uint8_t _pad_0x2a4[156];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[100];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_0) == 948, "");

struct s_1402ae550_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_32) == 12, "");

struct s_1402ae550_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_33) == 12, "");

struct s_1402ae550_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_34) == 12, "");

struct s_1402ae550_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae550_35) == 12, "");

struct s_1402a0a50_3; /* likely: accessed elsewhere (types.h) */

struct s_1402a0a50_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a0a50_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ae550 sub_1402ae550 (1395 bytes)
// likely: the result (heuristic)
int32_t sub_1402ae550(struct s_1402ae550_0 *a1, struct s_1402ae550_1 *a2)
{
    float v1, v2, v3, v4, v6, v18, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75;
    uint32_t v5, v7, v76;
    struct s_1402a0a50_1 *v8;
    struct s_1402a0a50_2 *v9, *v13;
    struct s_1402a0a50_3 *v10, *v11;
    struct s_1402a0a50_1 *v12, *v14;
    uint128_t v15, v16, v17;
    void *v19, *v23, *v24, *v27, *v28, *v29, *v41, *v42, *v52, *v53;
    struct s_1402ae550_34 *v20, *v22;
    struct s_1402ae550_33 *v21, *v25;
    struct s_1402ae550_32 *v26, *v30;
    struct s_1402ae550_35 *v40;

    v1 = a2->f0x70_f32;
    v2 = a1->f0x80_f32;
    if (!(v1 > v2)) {
        v3 = v1;
    } else {
        v3 = v2;
    }
    v4 = a1->f0x190_f32;
    if (!(v3 > v4)) {
        v5 = (uint32_t)(v1 > v2) - 1;
    } else {
        v3 = v4;
        v5 = 1;
    }
    v6 = a1->f0x2a0_f32;
    if (v3 > v6) {
        v3 = v6;
        v5 = 2;
    }
    v7 = v3 > a1->f0x3b0_f32 ? 3 : v5;
    if (*(uint8_t *)&g_1422ac00c == 0) {
        if (v7 == 0) {
            v8 = (void *)a1 + 16;
            v9 = (void *)a1 + 560;
            v10 = (void *)a1 + 832;
            v11 = (void *)a1 + 832;
            v12 = (void *)a1 + 288;
            v13 = (void *)a1 + 560;
            v14 = (void *)a1 + 288;
            v15 = 0;
        } else {
            v15 = sub_1402a0a50(a2, (void *)a1 + 288, (void *)a1 + 560, (void *)a1 + 832);
            if (v7 == 1) {
                v11 = (void *)a1 + 832;
                v12 = (void *)a1 + 288;
                v8 = (void *)a1 + 16;
                v13 = (void *)a1 + 560;
                v14 = (void *)a1 + 288;
                v16 = 0;
                goto L_b29;
            }
            v8 = (void *)a1 + 16;
            v9 = (void *)a1 + 560;
            v10 = (void *)a1 + 832;
            v11 = (void *)a1 + 832;
            v12 = (void *)a1 + 288;
            v13 = (void *)a1 + 560;
            v14 = (void *)a1 + 288;
        }
        v16 = sub_1402a0a50(a2, v8, v9, v10);
        if (v7 == 2) {
            v17 = 0;
        } else {
        L_b29:
            v17 = sub_1402a0a50(a2, v8, v12, v11);
            if (v7 == 3) {
                v18 = 0.0f;
                goto L_b15;
            }
        }
        v18 = as_f32((uint32_t)sub_1402a0a50(a2, v8, v14, v13));
    } else {
        if (v7 == 0) {
            v19 = (void *)a2 + 8;
            v20 = (void *)a1 + 832;
            v21 = (void *)a1 + 560;
            v22 = (void *)a1 + 832;
            v23 = (void *)a2 + 4;
            v24 = (void *)a2 + 8;
            v25 = (void *)a1 + 560;
            v26 = (void *)a1 + 288;
            v27 = (void *)a2 + 8;
            v28 = (void *)a2 + 4;
            v15 = 0;
            v29 = (void *)a2 + 4;
            v30 = (void *)a1 + 288;
        } else {
            v31 = a2->f0x0_f32 - a1->f0x120_f32;
            v32 = a2->f0x4_f32 - a1->f0x124_f32;
            v33 = a2->f0x8_f32 - a1->f0x128_f32;
            v34 = a1->f0x344_f32 - a1->f0x234_f32;
            v35 = a1->f0x340_f32 - a1->f0x230_f32;
            v36 = a1->f0x348_f32 - a1->f0x238_f32;
            v37 = v36 * v32 - v34 * v33;
            v38 = v35 * v33 - v36 * v31;
            v39 = v34 * v31 - v35 * v32;
            v15 = (uint128_t)as_u32(v38 * v38 + v37 * v37 + v39 * v39);
            if (v7 == 1) {
                v22 = (void *)a1 + 832;
                v40 = (void *)a1 + 16;
                v41 = (void *)a1 + 836;
                v42 = (void *)a1 + 840;
                v23 = (void *)a2 + 4;
                v24 = (void *)a2 + 8;
                v25 = (void *)a1 + 560;
                v26 = (void *)a1 + 288;
                v27 = (void *)a2 + 8;
                v28 = (void *)a2 + 4;
                v16 = 0;
                v30 = (void *)a1 + 288;
                goto L_b13;
            }
            v19 = (void *)a2 + 8;
            v20 = (void *)a1 + 832;
            v21 = (void *)a1 + 560;
            v22 = (void *)a1 + 832;
            v23 = (void *)a2 + 4;
            v24 = (void *)a2 + 8;
            v25 = (void *)a1 + 560;
            v26 = (void *)a1 + 288;
            v27 = (void *)a2 + 8;
            v28 = (void *)a2 + 4;
            v29 = (void *)a2 + 4;
            v30 = (void *)a1 + 288;
        }
        v43 = *(float_u *)v19 - a1->f0x18_f32;
        v44 = v20->f0x0_f32 - v21->f0x0_f32;
        v45 = v20->f0x4_f32 - v21->f0x4_f32;
        v46 = a2->f0x0_f32 - a1->f0x10_f32;
        v47 = *(float_u *)v29 - a1->f0x14_f32;
        v48 = v20->f0x8_f32 - v21->f0x8_f32;
        v49 = v47 * v48 - v43 * v45;
        v50 = v46 * v45 - v47 * v44;
        v51 = v43 * v44 - v46 * v48;
        v16 = (uint128_t)as_u32(v51 * v51 + v49 * v49 + v50 * v50);
        if (v7 == 2) {
            v40 = (void *)a1 + 16;
            v52 = (void *)a1 + 24;
            v53 = (void *)a1 + 20;
            v17 = 0;
            goto L_b23;
        }
        v40 = (void *)a1 + 16;
        v41 = (void *)v20 + 4;
        v42 = (void *)v20 + 8;
        v25 = (void *)a1 + 560;
        v26 = (void *)a1 + 288;
        v27 = (void *)a2 + 8;
        v28 = (void *)a2 + 4;
    L_b13:
        v54 = *(float_u *)v41 - v30->f0x4_f32;
        v55 = v22->f0x0_f32 - v30->f0x0_f32;
        v56 = *(float_u *)v42 - v30->f0x8_f32;
        v57 = a2->f0x0_f32 - v40->f0x0_f32;
        v58 = *(float_u *)v23 - v40->f0x4_f32;
        v59 = *(float_u *)v24 - v40->f0x8_f32;
        v60 = v54 * v57 - v55 * v58;
        v61 = v55 * v59 - v56 * v57;
        v62 = v56 * v58 - v54 * v59;
        v17 = (uint128_t)as_u32(v61 * v61 + v62 * v62 + v60 * v60);
        if (v7 != 3) {
            v52 = (void *)v40 + 8;
            v53 = (void *)v40 + 4;
        L_b23:
            v63 = v25->f0x8_f32 - v26->f0x8_f32;
            v64 = v25->f0x0_f32 - v26->f0x0_f32;
            v65 = v25->f0x4_f32 - v26->f0x4_f32;
            v66 = a2->f0x0_f32 - v40->f0x0_f32;
            v67 = *(float_u *)v27 - *(float_u *)v52;
            v68 = *(float_u *)v28 - *(float_u *)v53;
            v69 = v64 * v67 - v63 * v66;
            v70 = v65 * v66 - v64 * v68;
            v71 = v63 * v68 - v65 * v67;
            v18 = v71 * v71 + v69 * v69 + v70 * v70;
        } else {
            v18 = 0.0f;
        }
    }
L_b15:
    v72 = as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v73 = as_f32((uint32_t)(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v74 = as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v72 > -1e18f)) {
        v75 = -1e18f;
    } else {
        v75 = v72;
    }
    if (!(v73 > v75)) {
        v76 = (uint32_t)(v72 > -1e18f) - 1;
    } else {
        v75 = v73;
        v76 = 1;
    }
    if (v74 > v75) {
        v75 = v74;
        v76 = 2;
    }
    return as_f32(as_u32(v18) & 0x7fffffff) > v75 ? 3 : v76;
}
