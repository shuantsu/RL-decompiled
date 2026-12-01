/* sub_1406536d0 @ 0x1406536d0
 * 2396 bytes, 98 blocks, 577 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140653769 sub_14064a0d0
 *   0x14065378c sub_1402d7bd0
 *   0x1406537a6 sub_140324c10
 *   0x140653806 sqrt (import)
 *   0x14065384f sub_14064a0d0
 *   0x140653901 sub_1402d7bd0
 *   0x14065391b sub_140324c10
 *   0x14065399c sub_140657c70
 *   0x1406539b7 sub_140657c70
 *   0x140653a4f sub_14073d160
 *   0x140653aeb sub_1402d7bd0
 *   0x140653b0a sub_140324c10
 *   0x140653c91 sub_14038ce70
 *   0x140653cc0 sub_14038ce70
 *   0x140653d26 sub_140534d20
 *   0x140653d63 (indirect)
 *   0x140653d92 sub_1406632d0
 *   0x140653d9f sub_14038ce70
 *   0x140653e14 sub_1402d7bd0
 *   0x140653e2d sub_140324c10
 *   0x140653ea3 sub_1406532f0
 *   0x140653ed9 sub_1402d7bd0
 *   0x140653efb sub_140324c10
 *   0x140653f1d (indirect)
 *   0x140653f74 sub_140324820
 *   0x140653f97 sub_140324820
 *   0x140653fab sub_140324820
 *   0x140653fc2 sub_140324820
 *   0x140653fdc sub_140324820
 * structure: 46 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1406536d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406536d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_2) == 924, "");

struct s_1406536d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_1) == 36, "");

struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x3c4_32 */

struct s_1406536d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_32) == 12, "");

struct s_1406536d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140657c70_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1406536d0_34 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_33) == 116, "");

struct s_1406536d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_34) == 56, "");

struct s_140657c70_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1406536d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_35) == 12, "");

struct s_1406536d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_36) == 12, "");

struct s_1406536d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406532f0_1 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1406536d0_38 * */
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_37) == 128, "");

struct s_1406536d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_38) == 64, "");

struct s_1406632d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1406632d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406536d0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_39) == 12, "");

struct s_1406536d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406536d0_40) == 920, "");

struct s_1406532f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406532f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406536d0 sub_1406536d0 (2396 bytes)
// likely: the result (heuristic)
int32_t sub_1406536d0(struct class_141c50da8 *a1, struct s_1406536d0_1 *a2, struct s_1406536d0_2 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v5, v16, v18, v24, v26, v27, v28, v29, v30, v33, v37, v44, v45, v46, v47, v48,
        v49, v50, v51, v72, v81, v82, v84, v85, v88, v93, v94, v96;
    void *v4, *v14, *v25, *v64, *v73, *v74, *v76, *v78, *v79, *v80, *v83, *v87, *v92, *v95, *v98, *v100;
    float v6, v7, v8, v9, v10, v56, v57, v58, v59, v60, v61, v62, v63, v66, v68, v69, v70, v91;
    uint128_t v11, v12;
    struct s_1406536d0_33 *v13;
    uint64_t v15, v20, v31, v32, v35, v54, v86, v90, v97, v99, v101, v103, v104, v105, v106, v107, v108;
    uint32_t v17, v52, v55, v75, v102;
    uint8_t v19, v21, v22, v34, v36, v38, v40, v41, v42, v43;
    struct s_1406536d0_34 *v23;
    bool v39;
    struct s_1406536d0_32 *v53;
    struct s_1406536d0_35 *v65;
    struct s_1406536d0_36 *v67;
    struct s_1406536d0_37 *v71;
    struct s_1406536d0_39 *v77;
    struct s_1406536d0_40 *v89;
    uint8_t local_2a8;
    uint8_t local_2a7;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint8_t local_288[16];
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_148[88];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    *(ptr_u *)shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a3 == NULL) {
        return 0;
    }
    if (a4 < 0 || a4 >= (int32_t)a3->f0x398_32) {
        return 0;
    }
    sub_14064a0d0(&local_248, a3, (uint32_t)a4, 0);
    v1 = *(uint32_u *)local_1d8;
    v2 = v1 + 1;
    *(uint32_u *)local_1d8 = v2;
    v3 = *(uint32_u *)&local_1d8[4];
    if (v2 <= v3) {
        v4 = (void *)local_1e0;
    } else {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        *(uint32_u *)&local_1d8[4] = v5;
        v4 = (void *)local_1e0;
        if (v4 != NULL || v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)v5, 8) /* likely */;
            local_1e0 = (uint64_t)v4;
        }
    }
    *(uint8_t *)(v4 + v1) = 0;
    v6 = as_f32(local_228) - a2->f0x20_f32;
    v7 = as_f32(local_22c) - a2->f0x1c_f32;
    v8 = as_f32(local_230) - a2->f0x18_f32;
    v9 = v6 * v6;
    v10 = v7 * v7 + v8 * v8 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = sqrt(v4, v10, v9) /* likely */;
    } else {
        v12 = v_fsqrt64x2(v11);
    }
    if (!((float)as_f64((uint64_t)v12) > a1->f0x3c4_f32)) {
        local_298 = 0;
        local_290 = 0;
        local_28c = 0;
        sub_14064a0d0(local_148, a3, shadow_3, 0);
        v13 = (struct s_1406536d0_33 *)shadow_1;
        if (*(int32_u *)local_d8 >= 1) {
            local_29c = 0;
            if ((int32_t)v13->f0x60_32 < 1) {
                v14 = NULL;
            } else {
                local_260 = 0;
                v15 = 0;
                v16 = *(uint32_u *)local_1d8;
                v17 = 0;
                v14 = NULL;
                v18 = 0;
                do {
                    v19 = *(uint8_t *)(v15 + v13->f0x58_64);
                    local_2a8 = v19;
                    local_2a0 = 0;
                    local_268 = 0;
                    if ((int32_t)v13->f0x70_32 < 1) goto continue_b54;
                    v20 = 0;
                    v21 = v19;
                    do {
                        v22 = *(uint8_t *)(v20 + v13->f0x68_64);
                        v23 = (struct s_1406536d0_34 *)v13->f0x10_64;
                        v24 = v23->f0x30_32;
                        if (v24 >= 1) {
                            v25 = (void *)v23->f0x28_64;
                            v26 = 0;
                            do {
                                if (*(uint8_t *)v25 == v22) goto L_b28;
                                v27 = v26 + 1;
                                v25 = v25 + 1;
                                v26 = v27;
                            } while (v26 < v24);
                        }
                        v28 = v24 + 1;
                        v23->f0x30_32 = v28;
                        v29 = v23->f0x34_32;
                        if (v28 > v29) {
                            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 1);
                            v23->f0x34_32 = v30;
                            v31 = v23->f0x28_64;
                            if (v31 != 0 || v30 >= 1) {
                                v23->f0x28_64 = sub_140324c10(v31, (uint32_t)v30, 8) /* likely */;
                            }
                            v21 = local_2a8;
                            v13 = (struct s_1406536d0_33 *)shadow_1;
                        }
                        *(uint8_t *)(v24 + v23->f0x28_64) = v22;
                        v16 = *(uint32_u *)local_1d8;
                    L_b28:
                        local_2a4 = 0;
                        local_270 = 0;
                        if (*(int32_u *)local_1e8 < 1) goto continue_b52;
                        v32 = 0;
                        v33 = 0;
                        do {
                            v34 = *(uint8_t *)(v32 + local_1f0);
                            local_2a7 = v34;
                            local_278 = 0;
                            if (v16 < 1) goto continue_b50;
                            v35 = 0;
                            v36 = v34;
                            v37 = 0;
                            do {
                                v38 = *(uint8_t *)(v35 + local_1e0);
                                sub_140657c70(v13->f0x0_64, local_1c8, v13->f0x8_32, v21, v22);
                                sub_140657c70(local_248, local_288, local_240, v36, v38);
                                *(uint128_u *)local_1b8 = 0;
                                local_1a8 = 0;
                                local_198 = 0;
                                local_190 = 0x3f800000;
                                local_18c = 0xffffffff;
                                local_188 = 0;
                                local_178 = 0;
                                local_168 = 0;
                                local_160 = 0;
                                local_158 = 0xffffffff;
                                local_154 = 0;
                                local_258 = 0;
                                local_250 = 0;
                                sub_14073d160(*(uint64_u *)&g_1424ffc98, local_1b8, shadow_0, local_288, local_1c8, 0x22286, &local_258, 0);
                                if (*(uint64_u *)&local_1b8[8] != 0) goto continue_b48;
                                v39 = local_2a8 == 2;
                                if (v22 != 3) {
                                    if (v22 != 4) {
                                        v40 = v22 == 5 ? (uint32_t)8 : 0;
                                    } else {
                                        v40 = 4;
                                    }
                                } else {
                                    v40 = 2;
                                }
                                v41 = v39 | v40;
                                v42 = local_2a7 != 2 ? (uint32_t)v41 : (uint32_t)(v41 | 0x10);
                                if (v38 != 3) {
                                    if (v38 != 4) {
                                        v43 = v38 == 5 ? (uint32_t)128 : 0;
                                    } else {
                                        v43 = 64;
                                    }
                                } else {
                                    v43 = 32;
                                }
                                v44 = local_290;
                                v45 = v44 + 1;
                                local_290 = v45;
                                if (v45 > (int32_t)v17) {
                                    v46 = (uint32_t)sub_1402d7bd0((uint32_t)v45, v17, 1);
                                    local_28c = v46;
                                    if (v14 != NULL || v46 >= 1) {
                                        v14 = (void *)sub_140324c10(v14, (uint32_t)v46, 8) /* likely */;
                                        local_298 = (uint64_t)v14;
                                        v17 = v46;
                                    } else {
                                        v17 = v46;
                                    }
                                }
                                *(uint8_t *)(v14 + v44) = v42 | v43;
                                v36 = local_2a7;
                            continue_b48:
                                v47 = v37 + 1;
                                v35 = local_278 + 1;
                                local_278 = v35;
                                v48 = *(uint32_u *)local_1d8;
                                v21 = local_2a8;
                                v13 = (struct s_1406536d0_33 *)shadow_1;
                                v37 = v47;
                            } while (v37 < v48);
                            v33 = local_2a4;
                            v16 = v48;
                        continue_b50:
                            v49 = v33 + 1;
                            local_2a4 = v49;
                            v32 = local_270 + 1;
                            local_270 = v32;
                            v13 = (struct s_1406536d0_33 *)shadow_1;
                            v21 = local_2a8;
                            v33 = v49;
                        } while (v33 < *(int32_u *)local_1e8);
                    continue_b52:
                        v50 = local_2a0 + 1;
                        local_2a0 = v50;
                        v20 = local_268 + 1;
                        local_268 = v20;
                        v21 = local_2a8;
                    } while (v50 < (int32_t)v13->f0x70_32);
                    v18 = local_29c;
                continue_b54:
                    v51 = v18 + 1;
                    local_29c = v51;
                    v15 = local_260 + 1;
                    local_260 = v15;
                    v18 = v51;
                } while (v18 < (int32_t)v13->f0x60_32);
                v52 = local_290;
                if (v52 != 0) {
                    v53 = (void *)v13 + 24;
                    v54 = v52;
                    goto L_b58;
                }
            }
            v55 = 0;
            goto L_b85;
        }
        v53 = (void *)a2 + 24;
        v54 = 0;
        v14 = NULL;
    L_b58:
        v56 = as_f32(local_228) - v53->f0x8_f32;
        v57 = as_f32(local_22c) - v53->f0x4_f32;
        v58 = as_f32(local_230) - v53->f0x0_f32;
        v59 = v58 * v58 + v57 * v57 + v56 * v56;
        if (f32_unordered(v59, 1.0f) || f32_lessgreater(v59, 1.0f)) {
            if (!(1e-8f > v59)) {
                v60 = 1.0f / f32_sqrt(v59);
                v61 = v60 * v57;
                v62 = v58 * v60;
                v63 = v60 * v56;
            } else {
                v61 = 0.0f;
                v62 = 0.0f;
                v63 = 0.0f;
            }
        } else {
            v61 = v57;
            v62 = v58;
            v63 = v56;
        }
        v64 = (void *)v13 + 36;
        v65 = (struct s_1406536d0_35 *)sub_14038ce70(v64, local_288);
        v66 = v61 * v65->f0x4_f32 + v62 * v65->f0x0_f32 + v63 * v65->f0x8_f32;
        v67 = (struct s_1406536d0_36 *)sub_14038ce70(v64, local_288);
        v68 = v56 * v67->f0x8_f32;
        v69 = v58 * v67->f0x0_f32;
        v70 = v57 * v67->f0x4_f32;
        if (!((double)v66 >= 0.45) || !(v70 + v69 + v68 >= 128.0f)) {
            v55 = 0;
        } else if (a5 == 0) {
            v55 = 1;
        } else {
            v71 = (struct s_1406536d0_37 *)shadow_1;
            v72 = (uint32_t)sub_140534d20(v71->f0x10_64 + 56, 1);
            v73 = (void *)(*(uint64_u *)(v71->f0x10_64 + 56) + (int64_t)v72 * 24);
            v74 = (void *)shadow_0;
            v75 = (uint16_t)VCALL(v74, 230)(v74, *(uint64_u *)shadow_2, shadow_3, 1) /* likely */;
            v76 = v73 + 16;
            *(uint16_u *)v76 = 0;
            *(uint32_u *)v76 = *(uint32_u *)v76 | v75;
            sub_1406632d0(v73, shadow_0, *(uint64_u *)shadow_2, shadow_3, (void *)v71 + 24);
            v77 = (struct s_1406536d0_39 *)sub_14038ce70(v64, local_288);
            v78 = v73 + 20;
            *(uint32_u *)v78 = (0.65 > (double)(v61 * v77->f0x4_f32 + v62 * v77->f0x0_f32 + v63 * v77->f0x8_f32)) | (*(uint32_u *)v78 & 0xfffffffe);
            if ((int32_t)v54 >= 1) {
                v79 = (void *)local_298;
                do {
                    v80 = v73 + 8;
                    v81 = *(uint32_u *)v80;
                    v82 = v81 + 1;
                    *(uint32_u *)v80 = v82;
                    v83 = v73 + 12;
                    v84 = *(uint32_u *)v83;
                    if (v82 <= v84) goto continue_b73;
                    v85 = (uint32_t)sub_1402d7bd0((uint32_t)v82, (uint32_t)v84, 1);
                    *(uint32_u *)v83 = v85;
                    v86 = *(uint64_u *)v73;
                    if (v86 != 0 || v85 >= 1) {
                        *(uint64_u *)v73 = sub_140324c10(v86, (uint32_t)v85, 8) /* likely */;
                    }
                continue_b73:
                    *(uint8_t *)(v81 + *(uint64_u *)v73) = *(uint8_t *)v79;
                    v79 = v79 + 1;
                    v54 = v54 - 1;
                } while (v54 != 0);
                v71 = (struct s_1406536d0_37 *)shadow_1;
            }
            v87 = (void *)v71->f0x78_64;
            if (v87 != NULL) {
                *(uint32_u *)v87 = v72;
            }
            v88 = shadow_3;
            v89 = *(ptr_u *)shadow_2;
            v90 = (int64_t)v88 * 152 + v89->f0x390_64;
            *(uint32_u *)shadow_2 = 0;
            if ((uint32_t)sub_1406532f0(shadow_0, v71->f0x0_64, v71->f0x8_32, v89, v88, shadow_2) != 0) {
                v91 = *(float_u *)shadow_2;
                if (v91 > 0.0f) {
                    v92 = (void *)(v90 + 96);
                    v93 = *(uint32_u *)v92;
                    v94 = v93 + 1;
                    *(uint32_u *)v92 = v94;
                    v95 = (void *)(v90 + 100);
                    v96 = *(uint32_u *)v95;
                    if (v94 > v96) {
                        v97 = sub_1402d7bd0((uint32_t)v94, (uint32_t)v96, 4);
                        *(uint32_u *)v95 = v97;
                        v98 = (void *)(v90 + 88);
                        v99 = *(uint64_u *)v98;
                        if (v99 != 0 || (int32_t)v97 >= 1) {
                            *(uint64_u *)v98 = sub_140324c10(v99, (uint32_t)(v97 << 2), 8) /* likely */;
                        }
                    }
                    v100 = (void *)(v90 + 88);
                    v101 = (int64_t)v93 << 2;
                    *(uint32_u *)(*(uint64_u *)v100 + v101) = 0;
                    v102 = (uint16_t)VCALL(v89, 230)(v89, v71->f0x0_64, v71->f0x8_32, 1) /* likely */;
                    *(uint16_u *)(*(uint64_u *)v100 + v101) = 0;
                    v103 = *(uint64_u *)v100 + v101;
                    *(uint32_u *)v103 = *(uint32_u *)v103 | v102;
                    *(uint8_t *)(*(uint64_u *)v100 + v101 + 2) = 0;
                    v104 = *(uint64_u *)v100 + v101;
                    *(uint32_u *)v104 = *(uint32_u *)v104 | ((uint32_t)(uint8_t)f32_to_i32_trunc(v91 * 255.0f) << 16);
                }
            }
            v14 = (void *)local_298;
            v55 = 1;
        }
    L_b85:
        *(uint64_u *)local_d8 = 0;
        v105 = local_e0;
        if (v105 != 0) {
            sub_140324820(v105) /* likely */;
            local_e0 = 0;
        }
        local_e8 = 0;
        v106 = local_f0;
        if (v106 != 0) {
            sub_140324820(v106) /* likely */;
            local_f0 = 0;
        }
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        v55 = 0;
    }
    *(uint64_u *)local_1d8 = 0;
    v107 = local_1e0;
    if (v107 != 0) {
        sub_140324820(v107) /* likely */;
        local_1e0 = 0;
    }
    *(uint64_u *)local_1e8 = 0;
    v108 = local_1f0;
    if (v108 != 0) {
        sub_140324820(v108) /* likely */;
    }
    return v55;
}
