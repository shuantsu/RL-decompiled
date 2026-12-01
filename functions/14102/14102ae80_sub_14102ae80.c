/* sub_14102ae80 @ 0x14102ae80
 * 2319 bytes, 123 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102aefe sub_141009450
 *   0x14102afe5 sub_140fd4cf0
 *   0x14102b276 sub_14102a3f0
 *   0x14102b2e3 sub_1410049d0
 *   0x14102b2f4 sub_141002360
 *   0x14102b64a sub_140fbc4f0
 *   0x14102b6b8 sub_140fadaf0
 *   0x14102b707 (indirect)
 *   0x14102b768 (indirect)
 * structure: 61 ifs, 0 switches, 6 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 40, class_141f1c5e8 slot 40, class_141f1dd40 slot 40, class_141f1e098 slot 40, class_141f1e3f0 slot 40, class_141f1e9d8 slot 40, class_141f1f0a0 slot 40, class_141f1f590 slot 40, … (15 in all)
 * vtable slots:
 *   slot 40 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 40 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 40 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 40 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 40 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 40 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 40 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 40 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 40 of 0x141f20220 vtable_141f20220 [code]
 *   slot 40 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 40 of 0x141f22528 vtable_141f22528 [code]
 *   slot 40 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 40 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 40 of 0x141f22fc0 vtable_141f22fc0 [code]
 *   slot 40 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: i32@rax sub_14102ae80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141002070_3; /* likely: accessed elsewhere (types.h) */

struct s_14102ae80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[20];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint16_t f0xa0_16;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ae80_1) == 164, "");

struct class_141f1c5e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32, f0x90_64, f0x98_32, f0xcc_8, f0xd0_64, f0xd9_8 */

struct s_14102ae80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ae80_32) == 33, "");

struct s_14102ae80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ae80_33) == 16, "");

struct s_14102ae80_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ae80_34) == 20, "");

struct s_14102ae80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ae80_35) == 336, "");

// 0x14102ae80 sub_14102ae80 (2319 bytes)
// likely: the result (heuristic)
int32_t sub_14102ae80(struct class_141f1c5e8 *a1, struct s_14102ae80_1 *a2, struct s_141002070_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v11, *v17, *v29, *v38, *v47, *v56, *v65, *v79, *v80, *v81, *v84;
    uint64_t v2, v9, v13, v15, v25, v31, v33, v36, v40, v42, v45, v49, v51, v54, v58, v60, v63, v67, v69,
        v72, v82;
    uint8_t v3, v4, v6, v7, v8, v12, v18, v19, v20, v21, v22, v23, v24, v27, v30, v39, v48, v57, v66;
    int8_t v5;
    struct s_14102ae80_32 *v10, *v75;
    uint32_t v14, v32, v41, v50, v59, v68, v76, v77, v78, v83, v85;
    uint128_t v16, v26, v37, v46, v55, v64, v73;
    struct s_14102ae80_34 *v28;
    float v34, v35, v43, v44, v52, v53, v61, v62, v70, v71;
    struct s_14102ae80_35 *v74;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_48[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a8;
    if (v1 == a1) {
        return 1;
    }
    if ((a2->f0xa3_8 & 2) == 0) {
        if ((a1->f0x90_64 & 0x3000000000000) != 0 || a1->f0x70_64 == 0) {
            v2 = sub_141009450(a1, *(uint64_u *)a4);
            a2->f0xa0_16 = v2;
            v3 = 2;
        } else {
            v3 = 0;
        }
        a2->f0xa3_8 = a2->f0xa3_8 & 0xfd;
        a2->f0xa3_8 = a2->f0xa3_8 | v3;
    }
    v4 = a2->f0xa2_8;
    if ((v4 & 0x40) != 0) {
        v5 = v4;
        v6 = v4;
    } else {
        v7 = a1->f0xd9_8;
        if ((v7 & 0x10) != 0 || a1->f0x70_64 == 0) {
            v8 = (((v4 ^ v7) & 0x20) ^ v4) | 0x40;
            a2->f0xa2_8 = v8;
            v5 = v8;
            v6 = v8;
        } else {
            v5 = v4;
            v6 = v4;
        }
    }
    v9 = a2->f0x90_64;
    if ((v9 >> 30) & 1 && v5 >= 0 && ((a1->f0x90_32 >> 30) & 1 || a1->f0x70_64 == 0)) {
        *(uint32_u *)shadow_0 = 0;
        a2->f0x90_64 = v9 & 0xffffffffbfffffff;
        v10 = (struct s_14102ae80_32 *)a1->f0x50_64;
        *(uint8_t *)shadow_0 = 30;
        if (v10 == NULL || !((v10->f0x0_64 >> 30) & 1)) {
            v11 = (void *)a1->f0x88_64;
            *(uint32_u *)shadow_0 = 0x41400000;
            if (v11 != NULL) {
                v12 = *(uint8_t *)v11;
                v13 = 0;
                do {
                    v14 = v13 + 1;
                    if (*(uint8_t *)(v11 + v14) == 30) {
                        v15 = (((uint64_t)v12 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v13 << 2) + (uint64_t)v11;
                        goto L_b24;
                    }
                    v13 = v14;
                } while (v14 < v12);
            }
            v15 = 0;
        L_b24:
            v16 = *(uint32_u *)(v15 != 0 ? v15 : (uint64_t)shadow_0);
        } else {
            v17 = *(ptr_u *)&g_pGameSyncMgr;
            *(uint32_u *)shadow_0 = 0;
            *(uint8_t *)shadow_0 = 30;
            v16 = sub_140fd4cf0(v17, (void *)a1 + 64, *(uint32_u *)shadow_0, a4);
        }
        v18 = a2->f0xa3_8;
        a2->f0x64_32 = v16;
        a2->f0xa3_8 = (((a1->f0xd9_8 >> 6) ^ v18) & 1) ^ v18;
        v19 = a2->f0xa2_8 | 0x80;
        a2->f0xa2_8 = v19;
        v6 = v19;
        v5 = v19;
    }
    v20 = v6;
    if ((v5 & 4) == 0) {
        if (((uint64_t)a1->f0x90_32 & 0xff0f00) != 0 || a1->f0x70_64 == 0) {
            a2->f0x18_64 = 0;
            a2->f0x38_64 = 0;
            a2->f0x48_64 = 0;
            a2->f0x20_64 = 0;
            a2->f0x40_64 = 0;
            a2->f0x50_64 = 0;
            if (a1->f0x80_64 == 0) {
                if (((uint64_t)a1->f0x90_32 & 0xff0f00) != 0) {
                    a2->f0x7c_64 = 0;
                    a2->f0x84_64 = 0;
                }
            } else {
                a2->f0x90_64 = a2->f0x90_64 | 0xff0f00;
                a2->f0x7c_32 = *(uint32_u *)a1->f0x80_64;
                a2->f0x80_32 = *(uint32_u *)(a1->f0x80_64 + 4);
                a2->f0x84_32 = *(uint32_u *)(a1->f0x80_64 + 8);
                a2->f0x88_32 = *(uint32_u *)(a1->f0x80_64 + 12);
            }
            v21 = v6 | 4;
            a2->f0xa2_8 = v21;
            v5 = v21;
            v20 = v21;
        }
    }
    if ((v5 & 2) == 0) {
        if (((uint64_t)a1->f0x90_32 & 0x3001000) != 0 || a1->f0x70_64 == 0) {
            v22 = v5 | 2;
            a2->f0x28_32 = 0;
            a2->f0xa2_8 = v22;
            v23 = (a1->f0xcc_8 >> 7) | (v22 & 0xfe);
            a2->f0xa2_8 = v23;
            a2->f0x90_64 = a2->f0x90_64 | 0x3001000;
            v20 = v23;
        }
    }
    v24 = a7;
    if ((v20 & 8) == 0 && a1->f0x78_64 != 0) {
        if (v24 == 0) {
            *(uint128_u *)local_48 = 0;
            a2->f0x2c_32 = 0;
            if (*(uint32_u *)&g_142517b90 != 1 || !((a2->f0x98_32 >> 13) & 1)) {
                v25 = 0;
            } else {
                *(uint64_u *)local_48 = 8192;
                v25 = 8192;
            }
            a2->f0x34_32 = 0;
            if (*(uint32_u *)&g_142517b90 == 1 && (a2->f0x98_32 >> 15) & 1) {
                v25 = v25 | 0x8000;
                *(uint64_u *)local_48 = v25;
            }
            a2->f0x30_32 = 0;
            if (*(uint32_u *)&g_142517b90 == 1 && (a2->f0x98_32 >> 14) & 1) {
                *(uint64_u *)local_48 = v25 | 0x4000;
            }
            v26 = *(uint128_u *)local_48;
            if ((uint64_t)(v26 | v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                sub_14102a3f0(a2, local_48);
            }
        }
        a2->f0x90_64 = a2->f0x90_64 | 0xe000;
        v27 = a2->f0xa2_8 | 8;
        a2->f0xa2_8 = v27;
        v20 = v27;
    }
    if ((v20 & 0x10) == 0 && ((a1->f0x90_32 >> 26) & 1 || a1->f0x70_64 == 0)) {
        a2->f0x60_32 = 0;
        a2->f0xa2_8 = v20 | 0x10;
        a2->f0x8c_32 = a1->f0x98_32;
        a2->f0x90_64 = a2->f0x90_64 | 0x4000000;
    }
    sub_1410049d0(a1, a2, a4);
    sub_141002360(a1, a2, a3, a4);
    a2->f0x90_64 = a2->f0x90_64 & 0xfffffffff80000ff;
    v28 = (struct s_14102ae80_34 *)a5;
    if (v28 != NULL) {
        v29 = (void *)a1->f0xd0_64;
        if (v29 != NULL) {
            v30 = *(uint8_t *)v29;
            v31 = 0;
            for (;;) {
                v32 = v31 + 1;
                if (*(uint8_t *)(v29 + v32) != 0) goto continue_14102b351;
                v33 = (((uint64_t)v30 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v31 << 3) + (uint64_t)v29;
                if (v33 == 0) break;
                v34 = *(float_u *)(v33 + 4) - *(float_u *)v33;
                if (!f32_lessgreater(v34, 0.0f)) {
                    v35 = 0.0f;
                } else {
                    v36 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                    *(uint64_u *)&g_142517c48 = v36;
                    v37 = v_sitof32to64x2(v36 >> 33);
                    v35 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v37, as_u64(as_f64((uint64_t)v37) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v34)))), 0, 64)));
                }
                v28->f0x0_f32 = v35 + *(float_u *)v33 + v28->f0x0_f32;
                break;
            continue_14102b351:
                if (v32 >= v30) break;
                v31 = v32;
            }
            v38 = (void *)a1->f0xd0_64;
            if (v38 != NULL) {
                v39 = *(uint8_t *)v38;
                v40 = 0;
                for (;;) {
                    v41 = v40 + 1;
                    if (*(uint8_t *)(v38 + v41) == 5) break;
                    if (v41 >= v39) goto L_b78;
                    v40 = v41;
                }
                v42 = (((uint64_t)v39 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v40 << 3) + (uint64_t)v38;
                if (v42 != 0) {
                    v43 = *(float_u *)(v42 + 4) - *(float_u *)v42;
                    if (!f32_lessgreater(v43, 0.0f)) {
                        v44 = 0.0f;
                    } else {
                        v45 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                        *(uint64_u *)&g_142517c48 = v45;
                        v46 = v_sitof32to64x2(v45 >> 33);
                        v44 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v46, as_u64(as_f64((uint64_t)v46) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v43)))), 0, 64)));
                    }
                    v28->f0x4_f32 = v44 + *(float_u *)v42 + v28->f0x4_f32;
                }
            }
        L_b78:
            v47 = (void *)a1->f0xd0_64;
            if (v47 != NULL) {
                v48 = *(uint8_t *)v47;
                v49 = 0;
                for (;;) {
                    v50 = v49 + 1;
                    if (*(uint8_t *)(v47 + v50) == 1) break;
                    if (v50 >= v48) goto L_b87;
                    v49 = v50;
                }
                v51 = (((uint64_t)v48 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v49 << 3) + (uint64_t)v47;
                if (v51 != 0) {
                    v52 = *(float_u *)(v51 + 4) - *(float_u *)v51;
                    if (!f32_lessgreater(v52, 0.0f)) {
                        v53 = 0.0f;
                    } else {
                        v54 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                        *(uint64_u *)&g_142517c48 = v54;
                        v55 = v_sitof32to64x2(v54 >> 33);
                        v53 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v55, as_u64(as_f64((uint64_t)v55) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v52)))), 0, 64)));
                    }
                    v28->f0x8_f32 = v53 + *(float_u *)v51 + v28->f0x8_f32;
                }
            }
        L_b87:
            v56 = (void *)a1->f0xd0_64;
            if (v56 != NULL) {
                v57 = *(uint8_t *)v56;
                v58 = 0;
                for (;;) {
                    v59 = v58 + 1;
                    if (*(uint8_t *)(v56 + v59) == 2) break;
                    if (v59 >= v57) goto L_b96;
                    v58 = v59;
                }
                v60 = (((uint64_t)v57 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v58 << 3) + (uint64_t)v56;
                if (v60 != 0) {
                    v61 = *(float_u *)(v60 + 4) - *(float_u *)v60;
                    if (!f32_lessgreater(v61, 0.0f)) {
                        v62 = 0.0f;
                    } else {
                        v63 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                        *(uint64_u *)&g_142517c48 = v63;
                        v64 = v_sitof32to64x2(v63 >> 33);
                        v62 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v64, as_u64(as_f64((uint64_t)v64) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v61)))), 0, 64)));
                    }
                    v28->f0xc_f32 = v62 + *(float_u *)v60 + v28->f0xc_f32;
                }
            }
        L_b96:
            v65 = (void *)a1->f0xd0_64;
            if (v65 != NULL) {
                v66 = *(uint8_t *)v65;
                v67 = 0;
                for (;;) {
                    v68 = v67 + 1;
                    if (*(uint8_t *)(v65 + v68) == 3) break;
                    if (v68 >= v66) goto L_b105;
                    v67 = v68;
                }
                v69 = (((uint64_t)v66 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v67 << 3) + (uint64_t)v65;
                if (v69 != 0) {
                    v70 = *(float_u *)(v69 + 4) - *(float_u *)v69;
                    if (!f32_lessgreater(v70, 0.0f)) {
                        v71 = 0.0f;
                    } else {
                        v72 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                        *(uint64_u *)&g_142517c48 = v72;
                        v73 = v_sitof32to64x2(v72 >> 33);
                        v71 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v73, as_u64(as_f64((uint64_t)v73) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v70)))), 0, 64)));
                    }
                    v28->f0x10_f32 = v71 + *(float_u *)v69 + v28->f0x10_f32;
                }
            }
        }
    }
L_b105:
    v74 = (struct s_14102ae80_35 *)a6;
    if (v74 != NULL) {
        v75 = (struct s_14102ae80_32 *)a1->f0x50_64;
        if (v75 != NULL) {
            if (v75->f0x20_8 != 0) {
                v76 = v74->f0x148_32;
                v77 = v74->f0x14c_32;
                if (v76 >= v77) {
                    if ((uint8_t)sub_140fbc4f0(v74, v77 == 0 ? 1 : (v77 >> 1) + v77) == 0) {
                        return 52;
                    }
                }
                if (v76 >= v74->f0x14c_32) {
                    return 52;
                }
                v78 = v74->f0x148_32;
                v79 = (void *)(v74->f0x140_64 + (uint64_t)v78 * 40);
                v74->f0x148_32 = v78 + 1;
                if (v79 == NULL) {
                    return 52;
                }
                *(uint64_u *)v79 = 0;
                v80 = v79 + 8;
                *(uint64_u *)v80 = 0;
                *(uint32_u *)(v79 + 16) = 0;
                *(uint64_u *)(v79 + 24) = 0;
                *(uint64_u *)(v79 + 32) = 0;
                *(uint64_u *)v80 = a1 == NULL ? 0 : (uint64_t)a1 + 8;
                *(ptr_u *)v79 = a1;
                sub_140fadaf0((void *)a1 + 64, v79);
                v1 = (void *)a8;
            }
        }
    }
    if (v24 != 0) {
        if (a1->f0x78_64 != 0) {
            v81 = (void *)a1->f0x70_64;
            v82 = shadow_2;
            if (v81 != NULL) {
                v83 = (uint32_t)VCALL(v81, 40)(v81, a2, v82, a4, v28, v74, 0, v1, a1) /* likely */;
                if (v83 != 1) {
                    return v83;
                }
            }
            v84 = (void *)a1->f0x78_64;
            local_58 = (uint64_t)a1;
            local_60 = (uint64_t)v1;
            local_68 = 0;
            goto L_b121;
        }
    }
    v84 = (void *)a1->f0x70_64;
    if (v84 == NULL) {
        return 1;
    }
    v82 = shadow_2;
    local_58 = (uint64_t)a1;
    local_60 = (uint64_t)v1;
    local_68 = v24;
L_b121:
    v85 = (uint32_t)VCALL(v84, 40)(v84, a2, v82, a4, v28, v74) /* likely */;
    return v85;
}
