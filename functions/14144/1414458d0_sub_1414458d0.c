/* sub_1414458d0 @ 0x1414458d0
 * 1921 bytes, 94 blocks, 499 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144598d (indirect)
 *   0x1414459a8 sub_141374040
 *   0x1414459b3 (indirect)
 *   0x141445a00 (indirect)
 *   0x141445a09 (indirect)
 *   0x141445a6b (indirect)
 *   0x141445a7d (indirect)
 *   0x141445a90 sub_1413a4820
 *   0x141445a9f (indirect)
 *   0x141445acb (indirect)
 *   0x141445b0d (indirect)
 *   0x141445b1f (indirect)
 *   0x141445b38 (indirect)
 *   0x141445b46 (indirect)
 *   0x141445b57 (indirect)
 *   0x141445b8c (indirect)
 *   0x141445ba2 (indirect)
 *   0x141445bb4 (indirect)
 *   0x141445bd8 (indirect)
 *   0x141445c24 sub_14136bdb0
 *   0x141445c54 (indirect)
 *   0x141445c62 (indirect)
 *   0x141445c6b sub_14136c960
 *   0x141445c77 (indirect)
 *   0x141445c82 sub_141446900
 *   0x141445c93 (indirect)
 *   0x141445ca5 (indirect)
 *   0x141445cb7 (indirect)
 *   0x141445cc0 sub_1413a7a50
 *   0x141445cdd sub_1413a7b60
 *   0x141445cfb (indirect)
 *   0x141445d07 (indirect)
 *   0x141445d16 (indirect)
 *   0x141445d31 sub_141374040
 *   0x141445d3c (indirect)
 *   0x141445d64 (indirect)
 *   0x141445d76 (indirect)
 *   0x141445d8d (indirect)
 *   0x141445dc1 (indirect)
 *   0x141445dd7 (indirect)
 *   0x141445de9 (indirect)
 *   0x141445e0c (indirect)
 *   0x141445e41 sub_1414461e0
 *   0x141445e4c (indirect)
 *   0x141445e76 (indirect)
 *   0x141445e8c (indirect)
 *   0x141445eb2 sub_14136c960
 *   0x141445ebe (indirect)
 *   0x141445ec9 sub_141446900
 *   0x141445eda (indirect)
 *   0x141445eec (indirect)
 *   0x141445efe (indirect)
 *   0x141445f07 sub_1413a7a50
 *   0x141445f24 sub_1413a7b60
 *   0x141445f47 (indirect)
 *   0x141445f53 (indirect)
 *   0x141445fad (indirect)
 *   0x141445fbd (indirect)
 *   0x141446016 (indirect)
 *   0x141446024 (indirect)
 *   0x14144602a sub_141446900
 *   0x141446032 sub_1414469f0
 *   0x14144603e __security_check_cookie
 * structure: 42 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142014f68 "Scaleform::Render::DrawableImage"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414458d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414458d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414458d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_1) == 16, "");

struct s_1414458d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414458d0_44 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414458d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_0) == 24, "");

struct s_1414458d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_32) == 17, "");

struct s_1414458d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414458d0_33 * */
    uint64_t f0x8_64; /* struct s_1414458d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_33) == 16, "");

struct s_1414458d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414458d0_35 * */
    uint64_t f0x8_64; /* struct s_1414458d0_34 * */
    uint8_t _pad_0x10[496];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_34) == 516, "");

struct s_1414458d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_35) == 16, "");

struct s_1414458d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414458d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_36) == 16, "");

struct s_1414458d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* struct s_1414458d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_37) == 200, "");

struct s_1414458d0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_38) == 8, "");

struct s_1414458d0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_39) == 8, "");

struct s_141446900_0; /* likely: accessed elsewhere (types.h) */

struct s_1414458d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_40) == 16, "");

struct s_1413a7a50_0; /* likely: accessed elsewhere (types.h) */

struct s_1414458d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_41) == 10, "");

struct s_1414458d0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_42) == 8, "");

struct s_1414458d0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_43) == 8, "");

struct s_1414458d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414458d0_34 * */
    uint8_t _pad_0xf0[12];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_44) == 256, "");

struct s_1414458d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414458d0_45) == 16, "");

// 0x1414458d0 sub_1414458d0 (1921 bytes)
// likely: that there is no result (heuristic)
void sub_1414458d0(struct s_1414458d0_0 *a1, struct s_1414458d0_1 *a2)
{
    struct s_1414458d0_32 *v1;
    uint8_t v2, v3, v6, v13, v17, v18;
    struct s_1414458d0_33 *v4;
    uint64_t v5, v9, v16, v20, v24, v31, v40, v59, v66, v69;
    struct s_1414458d0_34 *v7;
    void *v8, *v10, *v19, *v25, *v26, *v29, *v30, *v32, *v33, *v35, *v39, *v41, *v52, *v54, *v58, *v60,
        *v70, *v71, *v74, *v76;
    struct s_1414458d0_36 *v11, *v21, *v22, *v67, *v68;
    struct s_1414458d0_37 *v12, *v14;
    bool v15, v23;
    struct s_1414458d0_41 *v27, *v28, *v72, *v73;
    struct s_1414458d0_42 *v34;
    int64_t v36, v37, v55, v56;
    float v38, v57;
    int32_t v42, v43, v44, v45, v61, v62, v63, v64;
    struct s_1414458d0_43 *v46;
    uint32_t v47, v48, v49, v50, v51;
    struct s_1414458d0_38 *v53;
    struct s_1414458d0_39 *v65;
    struct s_1414458d0_44 *v75;
    uint8_t local_108;
    uint8_t local_107;
    uint8_t local_106;
    uint8_t local_105;
    uint8_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[20];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1414458d0_32 *)a2->f0x8_64;
    v2 = 1;
    v3 = 0;
    v4 = (void *)a1 + 8;
    local_b8 = (uint64_t)a2;
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
    local_f8 = (uint64_t)a1;
    local_104 = 0;
    local_108 = 0;
    local_106 = 1;
    local_105 = 0;
    local_a8 = (uint64_t)v4;
    if (a1->f0x10_64 == (uint64_t)v4) {
        v6 = 0;
    } else {
        do {
            v7 = (struct s_1414458d0_34 *)a1->f0x10_64;
            local_b0 = (uint64_t)v7;
            *(uint64_u *)(v7->f0x0_64 + 8) = v7->f0x8_64;
            *(uint64_u *)v7->f0x8_64 = v7->f0x0_64;
            v7->f0x0_64 = 0xffffffffffffffff;
            v7->f0x8_64 = 0xffffffffffffffff;
            if ((uint8_t)v5 == 0) {
                v8 = (void *)VCALL(v1, 57)(v1, 14) /* likely */;
                v9 = *(uint64_u *)v8 + 16;
                v10 = (void *)sub_141374040(local_a0, "Scaleform::Render::DrawableImage");
                ((fn_t)*(uint64_u *)v9)(v8, v10) /* likely */;
                v3 = local_108;
                local_104 = 1;
            }
            v11 = (struct s_1414458d0_36 *)(v7->f0x200_32 == 0 ? 0 : (uint64_t)v7 + 16);
            local_f0 = (uint64_t)v11;
            local_107 = 0;
            if (v11 == NULL) {
                a1 = (struct s_1414458d0_0 *)local_f8;
                v12 = NULL;
            } else {
                v12 = NULL;
                v13 = 0;
                do {
                    v14 = (struct s_1414458d0_37 *)v11->f0x8_64;
                    v15 = v14 == NULL;
                    if (!v15) {
                        VCALL(v14, 1)(v14) /* likely */;
                    }
                    v16 = VCALL(v11, 3)(v11) /* likely */;
                    if (v12 != v14 || v12 == NULL || v13 == 0) {
                        if (((uint8_t)v16 & 5) == 1 || ((uint8_t)v16 & 8) != 0) {
                            v17 = 0;
                            goto L_b26;
                        }
                        v17 = 1;
                    } else {
                        v18 = (uint8_t)(v16 >> 1) & 1;
                        v17 = v18;
                        if (v18 == 0) goto L_b26;
                    }
                    if (v14->f0xb8_64 == 0) {
                        if (v3 == 0) {
                            if ((v1->f0x10_8 & 4) != 0) {
                                v19 = (void *)v1->f0x0_64;
                                local_105 = 1;
                                VTCALL(v19, 10)(v1) /* likely */;
                            }
                            if ((v1->f0x10_8 & 2) == 0) {
                                VCALL(v1, 5)(v1) /* likely */;
                                local_106 = 0;
                            }
                            local_108 = 1;
                            v3 = 1;
                        }
                        if ((uint8_t)sub_1413a4820(v14) == 0) {
                            v20 = VCALL(v11, 4)(v11) /* likely */;
                            v7 = (struct s_1414458d0_34 *)local_b0;
                            v21 = (void *)v11 + (uint32_t)v20;
                            v22 = (uint64_t)v21 < (uint64_t)v7 + 16 + v7->f0x200_32 ? v21 : NULL;
                            VCALL(v11, 0)(v11, 0) /* likely */;
                            local_f0 = (uint64_t)v22;
                            VCALL(v14, 2)(v14) /* likely */;
                            v11 = v22;
                            goto continue_b66;
                        }
                    }
                L_b26:
                    v23 = v12 == NULL;
                    if ((!v23 && v13 != 0) || v17 == 0) {
                        if (v12 != v14) {
                            if (v13 != 0) {
                                if (!v15) {
                                    VCALL(v14, 1)(v14) /* likely */;
                                }
                                if (!v23) {
                                    VCALL(v12, 2)(v12) /* likely */;
                                }
                                sub_14136c960(v1);
                                VCALL(v1, 10)(v1) /* likely */;
                                sub_141446900(*(uint64_u *)local_f8);
                                VCALL(v1, 25)(v1, 2) /* likely */;
                                v24 = local_b8 + 8;
                                v25 = *(ptr_u *)v24;
                                if (VCALL(v25, 62)(v25) /* likely */ != 0) {
                                    v26 = *(ptr_u *)v24;
                                    v27 = (struct s_1414458d0_41 *)sub_1413a7a50(VCALL(v26, 62)(v26) /* likely */);
                                    if (v27 != NULL) {
                                        v27->f0x8_16 = v27->f0x8_16 + 1;
                                    }
                                    v28 = (struct s_1414458d0_41 *)v14->f0xc0_64;
                                    if (v28 != NULL) {
                                        sub_1413a7b60(v28);
                                    }
                                    v14->f0xc0_64 = (uint64_t)v27;
                                }
                                local_107 = 0;
                                v12 = v14;
                            }
                            v29 = (void *)VCALL(v1, 57)(v1, 14) /* likely */;
                            VCALL(v29, 3)(v29) /* likely */;
                            v30 = (void *)VCALL(v1, 57)(v1, 14) /* likely */;
                            v31 = *(uint64_u *)v30 + 16;
                            v32 = (void *)sub_141374040(local_88, "Scaleform::Render::DrawableImage");
                            ((fn_t)*(uint64_u *)v31)(v30, v32) /* likely */;
                            if (v17 != 0) {
                                if (local_108 == 0) {
                                    if ((v1->f0x10_8 & 4) != 0) {
                                        v33 = (void *)v1->f0x0_64;
                                        local_105 = 1;
                                        VTCALL(v33, 10)(v1) /* likely */;
                                    }
                                    if ((v1->f0x10_8 & 2) == 0) {
                                        VCALL(v1, 5)(v1) /* likely */;
                                        local_106 = 0;
                                    }
                                    local_108 = 1;
                                }
                                v34 = (struct s_1414458d0_42 *)VCALL(v12, 5)(v12, local_80) /* likely */;
                                v35 = (void *)v1->f0x0_64;
                                v36 = v34->f0x4_32;
                                v37 = v34->f0x0_32;
                                *(uint64_u *)local_58 = 0;
                                v38 = (float)v36;
                                v39 = (void *)v12->f0x0_64;
                                local_4c = as_u32(v38);
                                local_50 = as_u32((float)v37);
                                v40 = VTCALL(v39, 26)(v12, v38) /* likely */;
                                VTCALL(v35, 24)(v1, local_58, v40, 3) /* likely */;
                                v41 = (void *)v1->f0x0_64;
                                local_107 = 1;
                                VTCALL(v41, 9)(v1) /* likely */;
                                v42 = f32_to_i32_trunc(*(float_u *)local_58);
                                v43 = f32_to_i32_trunc(*(float_u *)&local_58[4]);
                                v44 = f32_to_i32_trunc(as_f32(local_50));
                                v45 = f32_to_i32_trunc(as_f32(local_4c));
                                v46 = (struct s_1414458d0_43 *)VCALL(v12, 5)(v12, local_78) /* likely */;
                                v47 = v46->f0x0_32;
                                v48 = v46->f0x4_32;
                                local_d8 = v44 - v42;
                                *(uint64_u *)&local_d0[12] = 0;
                                *(uint64_u *)&local_d0[4] = 0;
                                *(uint32_u *)local_d0 = 0;
                                v49 = v45 - v43;
                                v50 = v43;
                                v51 = v42;
                                goto L_b40;
                            }
                            v13 = local_107;
                        }
                        goto L_b64;
                    }
                    if (v3 == 0) {
                        if ((v1->f0x10_8 & 4) != 0) {
                            v52 = (void *)v1->f0x0_64;
                            local_105 = 1;
                            VTCALL(v52, 10)(v1) /* likely */;
                        }
                        if ((v1->f0x10_8 & 2) == 0) {
                            VCALL(v1, 5)(v1) /* likely */;
                            local_106 = 0;
                        }
                        local_108 = 1;
                    }
                    if (!v15) {
                        VCALL(v14, 1)(v14) /* likely */;
                    }
                    if (!v23) {
                        VCALL(v12, 2)(v12) /* likely */;
                    }
                    v53 = (struct s_1414458d0_38 *)VCALL(v14, 5)(v14, local_98) /* likely */;
                    v54 = (void *)v1->f0x0_64;
                    v55 = v53->f0x4_32;
                    v56 = v53->f0x0_32;
                    *(uint64_u *)local_68 = 0;
                    v57 = (float)v55;
                    v58 = (void *)v14->f0x0_64;
                    local_5c = as_u32(v57);
                    local_60 = as_u32((float)v56);
                    v59 = VTCALL(v58, 26)(v14, v57) /* likely */;
                    VTCALL(v54, 24)(v1, local_68, v59, 3) /* likely */;
                    v60 = (void *)v1->f0x0_64;
                    local_107 = 1;
                    VTCALL(v60, 9)(v1) /* likely */;
                    v61 = f32_to_i32_trunc(*(float_u *)local_68);
                    v62 = f32_to_i32_trunc(*(float_u *)&local_68[4]);
                    v63 = f32_to_i32_trunc(as_f32(local_60));
                    v64 = f32_to_i32_trunc(as_f32(local_5c));
                    v65 = (struct s_1414458d0_39 *)VCALL(v14, 5)(v14, local_90) /* likely */;
                    v47 = v65->f0x0_32;
                    v48 = v65->f0x4_32;
                    local_d8 = v63 - v61;
                    *(uint64_u *)&local_d0[8] = 0;
                    *(uint64_u *)local_d0 = 0;
                    *(uint32_u *)&local_d0[16] = 1;
                    v49 = v64 - v62;
                    v50 = v62;
                    v51 = v61;
                    v12 = v14;
                L_b40:
                    local_e4 = v48;
                    local_e8 = v47;
                    local_d4 = v49;
                    local_dc = v50;
                    local_e0 = v51;
                    local_100 = 0;
                    sub_14136bdb0(v1, &local_100, &local_e8);
                    v11 = (struct s_1414458d0_36 *)local_f0;
                    v13 = 1;
                L_b64:
                    sub_1414461e0(v11, local_b8);
                    v66 = VCALL(v11, 4)(v11) /* likely */;
                    v7 = (struct s_1414458d0_34 *)local_b0;
                    v67 = (void *)v11 + (uint32_t)v66;
                    v68 = (uint64_t)v67 < (uint64_t)v7 + 16 + v7->f0x200_32 ? v67 : NULL;
                    VCALL(v11, 0)(v11, 0) /* likely */;
                    local_f0 = (uint64_t)v68;
                    if (v15) {
                        v11 = v68;
                    } else {
                        VCALL(v14, 2)(v14) /* likely */;
                        v11 = v68;
                    }
                continue_b66:
                    v3 = local_108;
                } while (v11 != NULL);
                if (v12 == NULL || v13 == 0) {
                    a1 = (struct s_1414458d0_0 *)local_f8;
                    v4 = (struct s_1414458d0_33 *)local_a8;
                } else {
                    sub_14136c960(v1);
                    VCALL(v1, 10)(v1) /* likely */;
                    a1 = (struct s_1414458d0_0 *)local_f8;
                    sub_141446900(a1->f0x0_64);
                    VCALL(v1, 25)(v1, 2) /* likely */;
                    v69 = local_b8 + 8;
                    v70 = *(ptr_u *)v69;
                    if (VCALL(v70, 62)(v70) /* likely */ != 0) {
                        v71 = *(ptr_u *)v69;
                        v72 = (struct s_1414458d0_41 *)sub_1413a7a50(VCALL(v71, 62)(v71) /* likely */);
                        if (v72 != NULL) {
                            v72->f0x8_16 = v72->f0x8_16 + 1;
                        }
                        v73 = (struct s_1414458d0_41 *)v12->f0xc0_64;
                        if (v73 != NULL) {
                            sub_1413a7b60(v73);
                        }
                        v12->f0xc0_64 = (uint64_t)v72;
                    }
                    v4 = (void *)a1 + 8;
                }
            }
            if (local_104 != 0) {
                v74 = (void *)VCALL(v1, 57)(v1, 14) /* likely */;
                VCALL(v74, 3)(v74) /* likely */;
            }
            v75 = (struct s_1414458d0_44 *)a1->f0x0_64;
            if (v75->f0xfc_32 > 2) {
                v76 = *(ptr_u *)&g_14251f348;
                VCALL(v76, 12)(v76, v7) /* likely */;
            } else {
                v7->f0x200_32 = 0;
                v7->f0x0_64 = v75->f0xe8_64;
                v7->f0x8_64 = (uint64_t)&v75->f0xe8_64;
                *(ptr_u *)(v75->f0xe8_64 + 8) = v7;
                v75->f0xe8_64 = (uint64_t)v7;
                v75->f0xfc_32 = v75->f0xfc_32 + 1;
            }
            if (v12 != NULL) {
                VCALL(v12, 2)(v12) /* likely */;
            }
            v3 = local_108;
            v5 = local_104;
        } while (v4->f0x8_64 != (uint64_t)v4);
        v2 = local_106;
        v6 = local_105;
    }
    v4->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v4;
    if (v3 != 0) {
        if (v2 == 0) {
            VCALL(v1, 6)(v1, v5) /* likely */;
        }
        if (v6 != 0) {
            VCALL(v1, 9)(v1) /* likely */;
        }
    }
    sub_141446900(a1->f0x0_64);
    sub_1414469f0(a1->f0x0_64);
    return;
}
