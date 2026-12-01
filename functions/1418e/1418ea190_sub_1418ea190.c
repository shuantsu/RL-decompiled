/* sub_1418ea190 @ 0x1418ea190
 * 1828 bytes, 51 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ea2ac (indirect)
 *   0x1418ea496 (indirect)
 *   0x1418ea4d4 sub_14177ace0
 *   0x1418ea4e3 sub_14177ad10
 *   0x1418ea62e (indirect)
 *   0x1418ea7c1 (indirect)
 *   0x1418ea7e1 sub_14177ace0
 *   0x1418ea7f0 sub_14177ad10
 * structure: 32 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i32@rax sub_1418ea190(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ea190_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_32) == 24, "");

struct s_1418ea190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1418ea190_34 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_33) == 62, "");

struct s_1418ea190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_34) == 24, "");

struct s_1418ea190_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_35) == 24, "");

struct s_1418ea190_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_36) == 12, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ea190_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_37) == 12, "");

struct s_1418ea190_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_38) == 24, "");

struct s_1418ea190_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ea190_39) == 12, "");

// 0x1418ea190 sub_1418ea190 (1828 bytes)
// likely: the result (heuristic)
int32_t sub_1418ea190(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v19, v20, v21, v22, v23, v26, v48, v49, v50, v51, v52, v57;
    float v2, v6, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1418ea190_36 *v3;
    void *v4;
    struct s_1418ea190_37 *v5;
    uint128_t v13, v14, v15, v16, v45;
    struct s_1418ea190_33 *v17, *v54;
    bool v18;
    uint16_t v24, v55;
    struct s_1418ea190_34 *v25, *v56;
    uint64_t v27, v58;
    struct s_1418ea190_38 *v28;
    uint8_t v46;
    struct s_1418ea190_39 *v47;
    struct s_1418ea190_32 *v53;
    struct s_1418ea190_35 *v59;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[8];
    uint32_t local_14c;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[12];
    uint8_t local_ec[20];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = a2;
    v2 = *(float_u *)a6;
    if (f32_lessgreater(v2, 3.4028235e38f)) {
        v3 = (struct s_1418ea190_36 *)a5;
        v4 = (void *)v3 + 12;
        v5 = (struct s_1418ea190_37 *)sub_14177ad10(v3, local_104, sub_14177ace0(v4, local_110, v2));
        v6 = v3->f0x0_f32;
        v7 = v3->f0x4_32;
        v8 = v3->f0x8_32;
        v9 = v5->f0x0_32;
        v10 = v5->f0x4_32;
        v11 = v5->f0x8_32;
        *(uint32_u *)&a6 = v9;
        *(uint32_u *)local_154 = v9;
        local_178 = v10;
        *(uint32_u *)&local_154[4] = v10;
        local_174 = v11;
        local_14c = v11;
        local_168 = as_u32(v6);
        local_160 = as_u32(v6);
        local_164 = v7;
        local_15c = v7;
        local_170 = v8;
        local_158 = v8;
        local_16c = as_u32(v2);
        if (a2 == 0) {
            return 0;
        }
        v12 = a7;
        v13 = v9;
        v14 = v10;
        v15 = v7;
        v16 = v11;
        for (;;) {
            v17 = *(ptr_u *)a1;
            v18 = v1 == 1;
            if (!v18) {
                v19 = local_14c;
                v20 = *(uint32_u *)&local_154[4];
                v21 = *(uint32_u *)local_154;
                v22 = local_158;
                v23 = local_15c;
                v6 = as_f32(local_160);
                local_174 = v19;
                local_178 = v20;
                *(uint32_u *)&a6 = v21;
                local_170 = v22;
                local_164 = v23;
                local_168 = as_u32(v6);
                v13 = v21;
                v14 = v20;
                v15 = v23;
                v16 = v19;
            }
            if ((v17->f0x38_32 & v12) != 0) {
                v24 = v17->f0x3c_16;
                v25 = (struct s_1418ea190_34 *)v17->f0x30_64;
                if (v24 != 0xffff) {
                    v26 = v17->f0x10_32;
                    if (((uint8_t)v26 & 2) == 0) {
                        v17->f0x10_32 = v26 | 2;
                        v27 = *(uint64_u *)&g_14255b968;
                        if (v27 != 0) {
                            ((fn_t)v27)(v17->f0x8_64, v25->f0x10_64 + (uint64_t)v24 * 24) /* likely */;
                        }
                    }
                    v28 = (struct s_1418ea190_38 *)(v25->f0x10_64 + (uint64_t)v17->f0x3c_16 * 24);
                } else {
                    v28 = NULL;
                }
                v29 = v28->f0xc_f32;
                v30 = as_f32((uint32_t)v13) - v6;
                v31 = v29 - v28->f0x0_f32;
                v32 = as_f32((uint32_t)(insert128(v13, as_u32(v30), 0, 32) & 0x7fffffff));
                v33 = as_f32((uint32_t)v13) + v6 - (v29 + v28->f0x0_f32);
                if (!(as_f32((uint32_t)(insert128(v13, as_u32(v33), 0, 32) & 0x7fffffff)) > v32 + v31)) {
                    v34 = v28->f0x10_f32;
                    v35 = as_f32((uint32_t)v14) - as_f32((uint32_t)v15);
                    v36 = v34 - v28->f0x4_f32;
                    v37 = as_f32((uint32_t)(insert128(v14, as_u32(v35), 0, 32) & 0x7fffffff));
                    v38 = as_f32((uint32_t)v15) + as_f32((uint32_t)v14) - (v34 + v28->f0x4_f32);
                    if (!(as_f32((uint32_t)(insert128(v15, as_u32(v38), 0, 32) & 0x7fffffff)) > v37 + v36)) {
                        v39 = v28->f0x14_f32;
                        v40 = as_f32(local_170);
                        v41 = v39 - v28->f0x8_f32;
                        v42 = as_f32((uint32_t)v16) - v40;
                        v43 = v40 + as_f32((uint32_t)v16) - (v39 + v28->f0x8_f32);
                        v44 = as_f32((uint32_t)(insert128(v16, as_u32(v42), 0, 32) & 0x7fffffff));
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v43) & 0x7fffffff)) > v44 + v41)) {
                            if (!(as_f32((uint32_t)((uint128_t)as_u32(v43 * v35 - v42 * v38) & 0x7fffffff)) > v44 * v36 + v37 * v41)) {
                                if (!(as_f32(as_u32(v42 * v33 - v43 * v30) & 0x7fffffff) > v44 * v31 + v32 * v41)) {
                                    v45 = insert128(v15, as_u32(v38 * v30 - v35 * v33), 0, 32) & 0x7fffffff;
                                    if (!(as_f32((uint32_t)v45) > v32 * v36 + v37 * v31)) {
                                        v46 = (uint8_t)((fn_t)shadow_2)(v17, &local_16c, shadow_3, v45) /* likely */;
                                        if ((v46 & 1) != 0) {
                                            return 1;
                                        }
                                        if ((v46 & 2) != 0) {
                                            v47 = (struct s_1418ea190_39 *)sub_14177ad10(v3, local_ec, sub_14177ace0(v4, local_f8, local_16c));
                                            v48 = v47->f0x8_32;
                                            *(uint64_u *)local_154 = v47->f0x0_64;
                                            v49 = *(uint32_u *)&local_154[4];
                                            v50 = *(uint32_u *)local_154;
                                            local_14c = v48;
                                            v51 = local_14c;
                                            local_174 = v51;
                                            local_178 = v49;
                                            *(uint32_u *)&a6 = v50;
                                            v13 = v50;
                                            v14 = v49;
                                            v16 = v51;
                                            goto L_b47;
                                        }
                                    }
                                }
                            }
                        }
                        v16 = local_174;
                    }
                    v13 = (uint32_t)a6;
                    v14 = local_178;
                }
            }
        L_b47:
            if (v18) break;
            a1 = a1 + 8;
            v1 = v1 - 1;
            v6 = as_f32(local_168);
            v15 = local_164;
        }
    } else {
        *(float_u *)&a6 = v2;
        if (a2 == 0) {
            return 0;
        }
        v52 = a7;
        v53 = (struct s_1418ea190_32 *)a5;
        for (;;) {
            v54 = *(ptr_u *)a1;
            if ((v54->f0x38_32 & v52) != 0) {
                v55 = v54->f0x3c_16;
                v56 = (struct s_1418ea190_34 *)v54->f0x30_64;
                if (v55 != 0xffff) {
                    v57 = v54->f0x10_32;
                    if (((uint8_t)v57 & 2) == 0) {
                        v54->f0x10_32 = v57 | 2;
                        v58 = *(uint64_u *)&g_14255b968;
                        if (v58 != 0) {
                            ((fn_t)v58)(v54->f0x8_64, v56->f0x10_64 + (uint64_t)v55 * 24) /* likely */;
                            a4 = shadow_3;
                            a3 = shadow_2;
                        }
                    }
                    v59 = (struct s_1418ea190_35 *)(v56->f0x10_64 + (uint64_t)v54->f0x3c_16 * 24);
                } else {
                    v59 = NULL;
                }
                v60 = v59->f0xc_f32;
                v61 = (v60 - v59->f0x0_f32) * 0.5f;
                v62 = v53->f0x0_f32 - (v60 + v59->f0x0_f32) * 0.5f;
                local_130 = as_u32(v61);
                local_140 = as_u32(v62);
                if ((local_140 & 0x7fffffff) > local_130) {
                    if (v62 * v53->f0xc_f32 >= 0.0f) goto L_b22;
                }
                v63 = v59->f0x10_f32;
                v64 = (v63 - v59->f0x4_f32) * 0.5f;
                v65 = v53->f0x4_f32 - (v63 + v59->f0x4_f32) * 0.5f;
                local_12c = as_u32(v64);
                local_13c = as_u32(v65);
                if ((local_13c & 0x7fffffff) > local_12c) {
                    if (v65 * v53->f0x10_f32 >= 0.0f) goto L_b22;
                }
                v66 = v59->f0x14_f32;
                v67 = (v66 - v59->f0x8_f32) * 0.5f;
                v68 = v53->f0x8_f32 - (v66 + v59->f0x8_f32) * 0.5f;
                local_128 = as_u32(v67);
                local_138 = as_u32(v68);
                if ((local_138 & 0x7fffffff) > local_128) {
                    if (v68 * v53->f0x14_f32 >= 0.0f) goto L_b22;
                }
                v69 = v53->f0x10_f32;
                v70 = v53->f0x14_f32;
                local_120 = v53->f0xc_32 & 0x7fffffff;
                local_11c = v53->f0x10_32 & 0x7fffffff;
                v71 = as_f32(local_11c);
                local_118 = v53->f0x14_32 & 0x7fffffff;
                v72 = as_f32(local_118);
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v69 * v68 - v70 * v65) & 0x7fffffff)) > v71 * v67 + v72 * v64)) {
                    v73 = v53->f0xc_f32;
                    v74 = as_f32(local_120);
                    if (!(as_f32(as_u32(v70 * v62 - v73 * v68) & 0x7fffffff) > v74 * v67 + v72 * v61)) {
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v73 * v65 - v69 * v62) & 0x7fffffff)) > v74 * v64 + v71 * v61)) {
                            if (((uint8_t)((fn_t)a3)(v54, &a6, a4, v61) /* likely */ & 1) != 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
        L_b22:
            if (v1 == 1) break;
            a1 = a1 + 8;
            v1 = v1 - 1;
            a4 = shadow_3;
            a3 = shadow_2;
        }
    }
    return 0;
}
