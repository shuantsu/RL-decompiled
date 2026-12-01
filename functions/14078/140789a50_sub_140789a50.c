/* sub_140789a50 @ 0x140789a50
 * 3186 bytes, 78 blocks, 700 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140789b0e (indirect)
 *   0x140789b2b (indirect)
 *   0x140789b3d sub_140386530
 *   0x140789b54 sub_1407d0740
 *   0x140789bfc sub_14077ffc0
 *   0x140789c37 sub_1407d3150
 *   0x140789c48 sub_1407d3150
 *   0x140789c69 sub_1407ce020
 *   0x140789c80 sub_1407d3190
 *   0x140789c91 sub_1407d3190
 *   0x140789cb3 sub_1407ce020
 *   0x140789ce2 sub_14094ce20
 *   0x140789d64 sub_1407d0740
 *   0x140789e6e sqrt (import)
 *   0x140789eb2 sqrt (import)
 *   0x140789fae (indirect)
 *   0x140789ff6 sub_14094ce20
 *   0x14078a025 sub_1405aa480
 *   0x14078a062 sub_14078f9f0
 *   0x14078a0b3 sub_140788670
 *   0x14078a0fa sub_140788670
 *   0x14078a139 sub_1407b8ab0
 *   0x14078a172 sub_1407ce020
 *   0x14078a1b1 sub_14078f9f0
 *   0x14078a1c5 sub_1405aa480
 *   0x14078a1f2 sub_1407ce020
 *   0x14078a22d sub_14078f9f0
 *   0x14078a2d3 sub_1407889e0
 *   0x14078a30b sub_140788670
 *   0x14078a348 sub_1407e4370
 *   0x14078a359 sub_140780b20
 *   0x14078a398 atexit
 *   0x14078a3c9 sub_140324c10
 *   0x14078a443 sub_140788fe0
 *   0x14078a554 sub_14094ce20
 *   0x14078a5a2 sub_140788670
 *   0x14078a62b sub_1407b8930
 *   0x14078a64a sub_1407cf090
 *   0x14078a661 sub_1407d4190
 * structure: 42 ifs, 0 switches, 0 loops, 14 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424fdf90 g_1424fdf90 read|write|stored 8
 *   0x1424fdf98 g_1424fdf98 read|write 4,8
 *   0x1424fdf9c g_1424fdf9c read|write 4
 *   0x1424fdfa0 g_1424fdfa0 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140789a50(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140789a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407b8ab0_0 * */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64; /* struct s_140789a50_32 * */
    uint8_t _pad_0x90[88];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[4];
    uint64_t f0xf4_64;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[4];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_0) == 296, "");

struct s_140789a50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_2) == 12, "");

struct s_140789a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_32) == 8, "");

struct s_140386530_2; /* likely: accessed elsewhere (types.h) */

struct s_140386530_1; /* likely: accessed elsewhere (types.h) */

struct s_140789a50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_33) == 12, "");

struct s_1407ce020_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140789a50_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_34) == 12, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_140789a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_35) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

struct s_140789a50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_36) == 12, "");

struct s_140789a50_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_37) == 12, "");

struct s_140789a50_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789a50_38) == 12, "");

// 0x140789a50 sub_140789a50 (3186 bytes)
// likely: the result (heuristic)
int32_t sub_140789a50(struct s_140789a50_0 *a1, uint128_t a2, struct s_140789a50_2 *a3)
{
    float v1, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v50, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v64, v65, v79, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v104, v105, v106, v107, v111, v112, v113;
    uint64_t v2, v51, v52, v68, v71, v73, v81, v87;
    uint32_t v3, v23, v24, v69, v76, v78, v80, v82, v84, v85, v100, v108;
    struct s_140789a50_32 *v4, *v8, *v22;
    bool v5;
    int32_t v6, v86;
    struct s_140386530_2 *v7;
    struct s_140789a50_33 *v9;
    uint128_t v42, v48, v70, v72, v102;
    double v47, v49;
    void *v62, *v67;
    struct s_140789a50_34 *v63;
    struct s_14094ce20_0 *v66;
    struct s_1407b8ab0_0 *v74, *v75, *v77, *v103;
    struct s_140789a50_35 *v83;
    struct s_140789a50_36 *v88;
    struct s_14094ce20_0 *v101;
    struct s_140789a50_37 *v109;
    struct s_140789a50_38 *v110;
    struct s_14094ce20_0 *v114;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0xfc_f32;
    v2 = a1->f0xf4_64;
    v3 = a1->f0x10c_32;
    v4 = (struct s_140789a50_32 *)a1->f0x88_64;
    *(uint64_u *)local_198 = a1->f0x104_64;
    local_190 = v3;
    *(uint64_u *)local_178 = v2;
    if (v4 == NULL) {
        v5 = a1->f0x78_32 == 0;
    } else {
        v6 = a1->f0x78_32;
        if (v6 >= 1) {
            *(uint64_u *)local_1a8 = 0;
            local_1a0 = 0;
            v7 = (struct s_140386530_2 *)VCALL(v4, 11)(v4, local_1b8, 1, 1) /* likely */;
            v8 = (struct s_140789a50_32 *)a1->f0x88_64;
            sub_140386530(local_198, VCALL(v8, 11)(v8, local_188, 0, 1) /* likely */, v7, local_1a8);
            v9 = (struct s_140789a50_33 *)sub_1407d0740(a1->f0x88_64, local_1b8, 1);
            v10 = *(float_u *)local_198 - *(float_u *)local_1a8;
            v11 = *(float_u *)&local_198[4] - *(float_u *)&local_1a8[4];
            v12 = v9->f0x0_f32;
            v13 = v9->f0x4_f32;
            v14 = v9->f0x8_f32;
            v15 = as_f32(local_190) - as_f32(local_1a0);
            v16 = v13 * v11 + v12 * v10 + v14 * v15;
            v17 = v10 - v12 * v16;
            v18 = v11 - v13 * v16;
            v19 = v15 - v14 * v16;
            v20 = v18 * v18 + v17 * v17 + v19 * v19;
            if (!(as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > v20)) {
                v21 = as_f32((uint32_t)v2) * 1.5f;
                if (!(v21 * v21 > v20)) goto L_b13;
                v22 = (struct s_140789a50_32 *)a1->f0x88_64;
                *(uint64_u *)local_188 = 0;
                local_180 = 0;
                *(uint64_u *)local_1c8 = 0;
                local_1c0 = 0;
                if (sub_1407d3150(v22) == 0) {
                    v23 = 0;
                } else if ((uint32_t)sub_1407ce020(sub_1407d3150(a1->f0x88_64), local_198, (uint32_t)v2, v1, local_188, 0) != 0) {
                    v23 = 1;
                } else {
                    v23 = 0;
                }
                if (sub_1407d3190(a1->f0x88_64) == 0) {
                    v24 = 0;
                } else if ((uint32_t)sub_1407ce020(sub_1407d3190(a1->f0x88_64), local_198, (uint32_t)v2, v1, local_1c8, 0) != 0) {
                    v24 = 1;
                } else {
                    v24 = 0;
                }
                if (v23 == 0) {
                    if (v24 != 0) goto L_b74;
                    goto L_b13;
                }
                if (v24 == 0) goto L_b74;
                sub_1407d0740(a1->f0x88_64, local_1b8, 1);
                v25 = *(float_u *)&local_1b8[4];
                v26 = *(float_u *)local_1b8;
                v27 = as_f32(local_1b0);
                v28 = *(float_u *)local_198;
                v29 = *(float_u *)&local_198[4];
                v30 = v28 - *(float_u *)local_188;
                v31 = as_f32(local_190);
                v32 = v29 - *(float_u *)&local_188[4];
                v33 = v31 - as_f32(local_180);
                v34 = v28 - *(float_u *)local_1c8;
                v35 = v31 - as_f32(local_1c0);
                v36 = v29 - *(float_u *)&local_1c8[4];
                v37 = v25 * v32 + v26 * v30 + v27 * v33;
                v38 = v30 - v26 * v37;
                v39 = v32 - v25 * v37;
                v40 = v33 - v27 * v37;
                v41 = v25 * v36 + v26 * v34 + v27 * v35;
                v42 = v_fconvert32to64x2((uint64_t)as_u32(v39 * v39 + v38 * v38 + v40 * v40));
                v43 = v26 * v41;
                v44 = v34 - v43;
                v45 = v36 - v25 * v41;
                v46 = v35 - v27 * v41;
                if (0.0 > as_f64((uint64_t)v42)) {
                    v47 = as_f64((uint64_t)sqrt(v42, v42, v41, v43) /* likely */);
                } else {
                    v47 = as_f64((uint64_t)v_fsqrt64x2(v42));
                }
                v48 = v_fconvert32to64x2((uint64_t)as_u32(v45 * v45 + v44 * v44 + v46 * v46));
                if (0.0 > as_f64((uint64_t)v48)) {
                    v49 = as_f64((uint64_t)sqrt(v48) /* likely */);
                } else {
                    v49 = as_f64((uint64_t)v_fsqrt64x2(v48));
                }
                v50 = as_f32(local_190);
                v51 = !((float)v49 > (float)v47) ? (uint64_t)local_1c8 : (uint64_t)local_188;
                v52 = *(uint64_u *)v51;
                v53 = *(float_u *)(v51 + 8);
                v54 = as_f32((uint32_t)(v52 >> 32)) - v29;
                *(uint64_u *)local_178 = v52;
                v55 = as_f32((uint32_t)v52) - v28;
                v56 = v53 - v50;
                v57 = v54 * v54 + v55 * v55 + v56 * v56;
                if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
                    if (!(1e-8f > v57)) {
                        v58 = 1.0f / f32_sqrt(v57);
                        v59 = v58 * v55;
                        v60 = v58 * v54;
                        v61 = v58 * v56;
                    } else {
                        v59 = 0.0f;
                        v60 = 0.0f;
                        v61 = 0.0f;
                    }
                } else {
                    v59 = v55;
                    v60 = v54;
                    v61 = v56;
                }
                v62 = (void *)a1->f0xe8_64;
                v63 = (struct s_140789a50_34 *)VCALL(v62, 4)(v62, local_178, a1->f0x88_64, insert128(((uint128_t)(uint32_t)(v52 >> 32) << 96) | (((uint128_t)(uint32_t)(v52 >> 32) << 64) | (((uint64_t)(uint32_t)(v52 >> 32) << 32) | (uint32_t)(v52 >> 32))), as_u32(v57), 0, 32)) /* likely */;
                v64 = v60 * as_f32((uint32_t)a2) + v54 + v29 + v63->f0x4_f32;
                v65 = v61 * as_f32((uint32_t)a2) + v56 + v50 + v63->f0x8_f32;
                a3->f0x0_f32 = v59 * as_f32((uint32_t)a2) + v55 + v28 + v63->f0x0_f32;
                a3->f0x4_f32 = v64;
                a3->f0x8_f32 = v65;
            } else {
                sub_14077ffc0(a1, 0, a3, a2, 0, 0);
            }
            a1->f0x120_8 = 5;
            v66 = *(ptr_u *)&g_1424ffc98;
            if (v66 != NULL) {
                a1->f0x124_32 = (uint32_t)sub_14094ce20(v66);
            }
            return 1;
        }
        v5 = v6 == 0;
    }
    if (v5) {
        v67 = (void *)a1 + 152;
        sub_1405aa480(v67, local_1c8);
        v68 = *(uint64_u *)local_1c8;
        v69 = local_1c0;
        *(uint64_u *)local_1a8 = v68;
        *(uint64_u *)local_1b8 = 0;
        local_1b0 = 0;
        local_1a0 = v69;
        if ((uint32_t)sub_14078f9f0(a1, local_1a8, local_1b8, 1) == 0) {
            v70 = a1->f0x114_32;
            shadow_3 = 0;
            shadow_0 = 0;
            sub_140788670((void *)a1 + 260, v70, &shadow_3, &shadow_0, 0);
            v71 = shadow_0;
            a1->f0x68_64 = v71;
            shadow_3 = 0;
            if (v71 == 0) goto L_b13;
            v72 = a1->f0x114_32;
            shadow_0 = 0;
            v73 = sub_140788670(local_1c8, v72, &shadow_3, &shadow_0, 0);
            v74 = (struct s_1407b8ab0_0 *)shadow_0;
            if ((uint32_t)v73 != 0) {
                v75 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
                if (v74 == v75) goto L_b44;
            }
            if (v74 == NULL) goto L_b13;
            if ((uint32_t)sub_1407b8ab0(v74, (void *)a1 + 260, 1, 1.0f) == 0) goto L_b13;
            a1->f0x68_64 = (uint64_t)v74;
            v75 = v74;
        L_b44:
            if ((uint32_t)sub_1407ce020(v75, local_198, (uint32_t)v2, v1, local_1c8, 1) != 0) {
                v76 = local_1c0;
                *(uint64_u *)local_1b8 = *(uint64_u *)local_1c8;
                local_1b0 = v76;
                *(uint64_u *)local_1a8 = v68;
                local_1a0 = v69;
                if ((uint32_t)sub_14078f9f0(a1, local_1a8, local_1b8, 1) != 0) {
                    sub_1405aa480(v67, local_178);
                    v77 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
                    *(uint64_u *)local_188 = 0;
                    local_180 = 0;
                    if ((uint32_t)sub_1407ce020(v77, local_178, (uint32_t)v2, v1, local_188, 1) == 0) goto L_b13;
                    v78 = local_180;
                    *(uint64_u *)local_1a8 = *(uint64_u *)local_188;
                    *(uint64_u *)local_1b8 = 0;
                    local_1b0 = 0;
                    local_1a0 = v78;
                    if ((uint32_t)sub_14078f9f0(a1, local_1a8, local_1b8, 1) == 0) {
                        v79 = as_f32(local_1c0);
                        goto L_b64;
                    }
                    v80 = *(uint32_u *)&local_188[4];
                    v79 = as_f32(local_180);
                    *(uint32_u *)local_1c8 = *(uint32_u *)local_188;
                    *(uint32_u *)&local_1c8[4] = v80;
                    local_1c0 = as_u32(v79);
                    goto L_b64;
                }
            }
            v81 = *(uint64_u *)local_198;
            v82 = local_190;
            *(uint64_u *)local_1a8 = v81;
            local_148 = 0;
            local_138 = 0;
            local_118 = 0;
            local_108 = 0;
            *(uint64_u *)local_178 = v81;
            *(uint64_u *)local_1b8 = v81;
            local_1a0 = v82;
            local_128 = 0;
            local_120 = 0;
            local_11c = 0xffffffff;
            local_f8 = 0;
            local_f0 = 0;
            local_e8 = 0xffffffff;
            local_e4 = 0;
            *(uint64_u *)local_188 = v2;
            local_180 = as_u32(v1);
            local_170 = v82;
            local_1b0 = v82;
            if (sub_1407889e0(0) != 0) {
                shadow_0 = 0;
                shadow_3 = 0;
                if ((uint32_t)sub_140788670(local_1b8, -1.0f, &shadow_0, &shadow_3, 0) != 0) {
                    v83 = (struct s_140789a50_35 *)shadow_0;
                    if (v83 != NULL) {
                        if ((uint32_t)sub_1407e4370(v83->f0x3a0_64, v83->f0x398_64, &local_148, local_178, local_188, 0, 0) != 0) {
                            v84 = v82;
                            goto L_b56;
                        }
                    }
                }
            }
            if ((uint32_t)sub_140780b20(a1, local_1a8) == 0) goto L_b13;
            v81 = *(uint64_u *)local_1a8;
            v84 = local_1a0;
        L_b56:
            v85 = *(uint32_u *)&g_1424fdfa0;
            if (((uint8_t)v85 & 1) == 0) {
                *(uint32_u *)&g_1424fdfa0 = v85 | 1;
                *(uint64_u *)&g_1424fdf90 = 0;
                *(uint64_u *)&g_1424fdf98 = 0;
                atexit(sub_141a0fda0);
            }
            v86 = *(uint32_u *)&g_1424fdf9c;
            *(uint32_u *)&g_1424fdf98 = 0;
            if (v86 <= -1 && v86 != 0) {
                v87 = *(uint64_u *)&g_1424fdf90;
                *(uint32_u *)&g_1424fdf9c = 0;
                if (v87 != 0) {
                    *(uint64_u *)&g_1424fdf90 = sub_140324c10(v87, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)local_178 = v2;
            *(uint64_u *)local_1b8 = 0;
            local_1b0 = 0;
            local_170 = as_u32(v1);
            *(uint64_u *)local_1a8 = v81;
            local_1a0 = v84;
            sub_140788fe0(a1, local_1a8, insert128((uint128_t)v2, as_u32(as_f32((uint32_t)v2) * 6.0f), 0, 32), local_178, 1, &g_1424fdf90, 1, 0, local_1b8, sub_14077e880);
            if (*(int32_u *)&g_1424fdf98 < 1) goto L_b13;
            v88 = *(ptr_u *)&g_1424fdf90;
            *(uint64_u *)local_1c8 = v88->f0x0_64;
            v79 = v88->f0x8_f32;
            local_1c0 = as_u32(v79);
        L_b64:
            v89 = *(float_u *)local_198;
            v90 = *(float_u *)&local_198[4];
            v91 = *(float_u *)local_1c8 - v89;
            v92 = as_f32(local_190);
            v93 = *(float_u *)&local_1c8[4] - v90;
            v94 = v79 - v92;
            v95 = v93 * v93 + v91 * v91 + v94 * v94;
            if (f32_unordered(v95, 1.0f) || f32_lessgreater(v95, 1.0f)) {
                if (!(1e-8f > v95)) {
                    v96 = 1.0f / f32_sqrt(v95);
                    v97 = v91 * v96;
                    v98 = v93 * v96;
                    v99 = v94 * v96;
                } else {
                    v97 = 0.0f;
                    v98 = 0.0f;
                    v99 = 0.0f;
                }
            } else {
                v97 = v91;
                v98 = v93;
                v99 = v94;
            }
            a3->f0x0_f32 = v97 * as_f32((uint32_t)a2) + v91 + v89;
            a3->f0x4_f32 = v98 * as_f32((uint32_t)a2) + v93 + v90;
            a3->f0x8_f32 = v99 * as_f32((uint32_t)a2) + v94 + v92;
        } else {
            v100 = local_1c0;
            a3->f0x0_64 = *(uint64_u *)local_1c8;
            a3->f0x8_32 = v100;
        }
        a1->f0x120_8 = 5;
        v101 = *(ptr_u *)&g_1424ffc98;
        if (v101 != NULL) {
            a1->f0x124_32 = (uint32_t)sub_14094ce20(v101);
        }
        a1->f0x88_64 = 0;
        return 1;
    }
L_b74:
    v102 = a1->f0x114_32;
    shadow_3 = 0;
    shadow_0 = 0;
    sub_140788670((void *)a1 + 260, v102, &shadow_3, &shadow_0, 0);
    v103 = (struct s_1407b8ab0_0 *)shadow_0;
    a1->f0x68_64 = (uint64_t)v103;
    if (v103 == NULL) {
        return 0;
    }
    v104 = *(float_u *)&local_198[4];
    v105 = *(float_u *)local_198;
    v106 = as_f32(local_190);
    v107 = *(float_u *)&local_178[4];
    local_150 = 1;
    local_168 = as_u32(v105 - as_f32((uint32_t)v2));
    local_164 = as_u32(v104 - v107);
    local_15c = as_u32(v105 + as_f32((uint32_t)v2));
    local_160 = as_u32(v106 - v1);
    local_154 = as_u32(v106 + v1);
    v108 = a1->f0x118_32;
    local_158 = as_u32(v107 + v104);
    if ((uint32_t)sub_1407b8930(v103, &local_168, 1, v108) != 0) {
        return 0;
    }
    v109 = (struct s_140789a50_37 *)sub_1407cf090(a1->f0x68_64, local_178, local_198, 1);
    v110 = (struct s_140789a50_38 *)sub_1407d4190(a1->f0x68_64, local_1b8, 1);
    v111 = as_f32((uint32_t)((uint128_t)as_u32(v107 * v110->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32(as_f32((uint32_t)v2) * v110->f0x0_f32) & 0x7fffffff) + as_f32(as_u32(v1 * v110->f0x8_f32) & 0x7fffffff);
    v112 = v111 + v109->f0x4_f32;
    v113 = v111 + v109->f0x8_f32;
    a3->f0x0_f32 = v111 + v109->f0x0_f32;
    a3->f0x4_f32 = v112;
    a3->f0x8_f32 = v113;
    return 1;
L_b13:
    a1->f0x120_8 = 5;
    v114 = *(ptr_u *)&g_1424ffc98;
    if (v114 == NULL) {
        return 0;
    }
    a1->f0x124_32 = (uint32_t)sub_14094ce20(v114);
    return 0;
}
