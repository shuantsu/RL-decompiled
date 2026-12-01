/* sub_1418b5cd0 @ 0x1418b5cd0
 * 1636 bytes, 40 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b5d33 tanf (import)
 *   0x1418b6078 sub_1418b7650
 *   0x1418b60eb sub_1418b7650
 *   0x1418b6309 sub_1418b74f0
 *   0x1418b631a atanf (import)
 * structure: 22 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x14255acc4 g_14255acc4 read 4
 * interface:
 *   signature: v128@xmm0 sub_1418b5cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418b5cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_0) == 328, "");

struct s_1418b5cd0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_3) == 12, "");

struct s_1418b5cd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_2) == 12, "");

struct s_1418b5cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418b5cd0_33 * */
    uint64_t f0x8_64; /* struct s_1418b74f0_1 * */
    uint64_t f0x10_64; /* struct s_1418b74f0_2 * */
    uint64_t f0x18_64; /* struct s_1418b74f0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_1) == 32, "");

struct s_1418b5cd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_32) == 48, "");

struct s_1418b5cd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_33) == 16, "");

struct s_1418b5cd0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5cd0_34) == 48, "");

struct s_1418b74f0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418b74f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418b74f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418b5cd0 sub_1418b5cd0 (1636 bytes)
// likely: the result (heuristic)
uint128_t sub_1418b5cd0(struct s_1418b5cd0_0 *a1, struct s_1418b5cd0_1 *a2, struct s_1418b5cd0_2 *a3, struct s_1418b5cd0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v32, v35, v44, v47, v75;
    struct s_1418b5cd0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v36, v37, v39, v40, v41, v42, v43, v45, v46,
        v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70;
    struct s_1418b5cd0_33 *v11;
    bool v38;
    struct s_1418b5cd0_34 *v50;
    struct s_1418b74f0_3 *v71;
    struct s_1418b74f0_2 *v72;
    struct s_1418b74f0_1 *v73;
    uint64_t v74;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = tanf(a1->f0x144_f32 * 0.5f) /* likely */;
    v2 = (struct s_1418b5cd0_32 *)a6;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = v4 * v2->f0x14_f32;
    v7 = v4 * v2->f0x20_f32;
    v8 = v3 * v2->f0x1c_f32;
    v9 = v5 * v2->f0xc_f32 + v3 * v2->f0x10_f32;
    v10 = a3->f0x0_f32 * v2->f0x18_f32;
    v11 = (struct s_1418b5cd0_33 *)a2->f0x0_64;
    shadow_0 = as_u32(v5 * v2->f0x0_f32 + v3 * v2->f0x4_f32 + v4 * v2->f0x8_f32 + v2->f0x24_f32);
    v12 = v11->f0x0_f32;
    v13 = v11->f0x8_f32;
    v14 = v13 * v2->f0x8_f32;
    v15 = v11->f0x0_f32 * v2->f0x0_f32;
    v16 = v12 * v2->f0x18_f32;
    v17 = v12 * v2->f0xc_f32;
    v18 = v10 + v8 + v7 + v2->f0x2c_f32;
    *(float_u *)&a6 = v9 + v6 + v2->f0x28_f32;
    v19 = v11->f0x4_f32;
    shadow_1 = as_u32(v18);
    v20 = v15 + v19 * v2->f0x4_f32 + v14;
    v21 = v17 + v19 * v2->f0x10_f32 + v13 * v2->f0x14_f32;
    v22 = v16 + v19 * v2->f0x1c_f32 + v13 * v2->f0x20_f32;
    v23 = as_f32((uint32_t)a6);
    v24 = as_f32(shadow_0);
    v25 = as_f32(shadow_1);
    v26 = v22 * v25;
    v27 = v11->f0xc_f32 - (v21 * v2->f0x28_f32 + v20 * v2->f0x24_f32 + v22 * v2->f0x2c_f32);
    v28 = v21 * v23 + v20 * v24;
    v29 = v26 + v28 + v27;
    if (!(v29 >= 0.0f)) {
        return 0x7f7fffff;
    }
    v30 = v27 - *(float_u *)&g_14255acc4 + v26;
    v31 = v20 * v23 - v21 * v24;
    if (!(v29 > *(float_u *)&g_14255acc4)) {
        if (!(v31 > 0.0f)) {
            v32 = 0;
            goto L_b38;
        }
        if ((uint32_t)sub_1418b7650(v30 - v28, v31 + v31, v28 + v30, &a6, &shadow_0) != 2) {
            if ((uint32_t)sub_1418b7650((uint128_t)as_u32(v31) ^ 0x80000000, v28 * -2.0f, v31, &a6, &shadow_0) != 2) {
                return 0x7f7fffff;
            }
            v33 = as_f32((uint32_t)a6);
            v34 = as_f32(shadow_0);
            if (!(v33 > v34)) {
                v32 = (uint128_t)as_u32(v33);
                v35 = (uint128_t)as_u32(v34);
            } else {
                v32 = (uint128_t)as_u32(v34);
                v35 = (uint128_t)as_u32(v33);
            }
            if (as_f32((uint32_t)v32) > 0.0f) {
                if (as_f32((uint32_t)v32) > as_f32((uint32_t)v1)) {
                    return 0x7f7fffff;
                }
                goto L_b38;
            }
            if (!(as_f32((uint32_t)v35) >= 0.0f) || as_f32((uint32_t)v35) > as_f32((uint32_t)v1)) {
                return 0x7f7fffff;
            }
            v32 = v35;
            goto L_b38;
        }
        v36 = as_f32((uint32_t)a6);
        v37 = as_f32(shadow_0);
        if (!(v36 > v37)) {
            v32 = (uint128_t)as_u32(v37);
        } else {
            v32 = (uint128_t)as_u32(v36);
            v36 = v37;
        }
        v38 = !(v36 >= 0.0f);
    } else {
        v39 = v31 + v31;
        v40 = v30 - v28;
        v41 = v28 + v30;
        if (!f32_lessgreater(v40, 0.0f)) {
            if (!f32_lessgreater(v39, 0.0f)) {
                return 0x7f7fffff;
            }
            v32 = (uint128_t)as_u32(v41 / v39) ^ 0x80000000;
            v38 = !(as_f32((uint32_t)v32) >= 0.0f);
        } else {
            v42 = v39 * v39 - v40 * 4.0f * v41;
            if (!(v42 >= 0.0f)) {
                return 0x7f7fffff;
            }
            if (f32_lessgreater(v42, 0.0f)) {
                v43 = f32_sqrt(v42);
                if (v39 >= 0.0f) {
                    v44 = (uint128_t)as_u32(v43 - v39);
                    v45 = v40 + v40;
                } else {
                    v44 = (uint128_t)as_u32(v41 * -2.0f);
                    v45 = v43 + v39;
                }
                v46 = as_f32((uint32_t)v44) / v45;
                v47 = insert128(v44, as_u32(v46), 0, 32);
                v48 = v41 / (v46 * v40);
                if (!(v48 > v46)) {
                    v32 = v47;
                    v47 = (uint128_t)as_u32(v48);
                } else {
                    v32 = (uint128_t)as_u32(v48);
                }
                if (as_f32((uint32_t)v47) > as_f32((uint32_t)v1)) {
                    return 0x7f7fffff;
                }
                if (!(as_f32((uint32_t)v32) >= 0.0f)) {
                    return 0x7f7fffff;
                }
                if (as_f32((uint32_t)v47) >= 0.0f) {
                    v32 = v47;
                    goto L_b38;
                }
                if (!(as_f32((uint32_t)v32) > as_f32((uint32_t)v1))) goto L_b38;
                return 0x7f7fffff;
            }
            v49 = v39 * -0.5f / v40;
            v38 = !(v49 >= 0.0f);
            v32 = (uint128_t)as_u32(v49);
        }
    }
    if (v38 || as_f32((uint32_t)v32) > as_f32((uint32_t)v1)) {
        return 0x7f7fffff;
    }
L_b38:
    v50 = (struct s_1418b5cd0_34 *)a5;
    v51 = as_f32((uint32_t)v32) * as_f32((uint32_t)v32);
    v52 = 1.0f / (v51 + 1.0f);
    v53 = (1.0f - v51) * v52;
    v54 = (as_f32((uint32_t)v32) + as_f32((uint32_t)v32)) * v52;
    v55 = v24 * v53;
    v56 = v23 * v54;
    v57 = v56 + v55;
    v58 = as_f32(as_u32(v56) ^ 0x80000000) - v55;
    v59 = v23 * v53 - v24 * v54;
    v60 = v59 * v50->f0x4_f32 + v57 * v50->f0x0_f32 + v25 * v50->f0x8_f32 + v50->f0x24_f32;
    v61 = v59 * v50->f0x1c_f32 + v57 * v50->f0x18_f32 + v25 * v50->f0x20_f32 + v50->f0x2c_f32;
    v62 = v59 * v50->f0x10_f32 + v57 * v50->f0xc_f32 + v25 * v50->f0x14_f32 + v50->f0x28_f32;
    a4->f0x0_f32 = v60;
    a4->f0x8_f32 = v61;
    a4->f0x4_f32 = v62;
    v63 = v58 * v50->f0x4_f32 + v59 * v50->f0x0_f32 + v50->f0x8_f32 * 0.0f;
    v64 = v58 * v50->f0x1c_f32 + v59 * v50->f0x18_f32;
    v65 = v50->f0x20_f32 * 0.0f;
    v66 = v60 - v63;
    v67 = v58 * v50->f0x10_f32 + v59 * v50->f0xc_f32 + v50->f0x14_f32 * 0.0f;
    local_d8 = as_u32(v63);
    v68 = v64 + v65;
    local_d4 = as_u32(v67);
    v69 = v62 - v67;
    v70 = v61 - v68;
    v71 = (struct s_1418b74f0_3 *)a2->f0x18_64;
    v72 = (struct s_1418b74f0_2 *)a2->f0x10_64;
    v73 = (struct s_1418b74f0_1 *)a2->f0x8_64;
    local_cc = as_u32(v68);
    local_d0 = as_u32(v66 * v67 - v69 * v63);
    local_c8 = as_u32(v66 * v68 - v70 * v63);
    local_c4 = as_u32(v69 * v68 - v70 * v67);
    sub_1418b74f0(&local_d8, v73, v72, v71, (void *)v11 + 16, /*out rax*/ &v74);
    if ((uint32_t)v74 != 0) {
        v75 = atanf(v32, __noarg, v72, v71) /* likely */;
        return insert128(v75, as_u32(as_f32((uint32_t)v75) * 2.0f / a1->f0x144_f32), 0, 32);
    }
    return 0x7f7fffff;
}
