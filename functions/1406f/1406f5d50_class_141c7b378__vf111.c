/* class_141c7b378::vf111 @ 0x1406f5d50
 * name: class_141c7b378::vf111 (vtable); C name class_141c7b378__vf111
 * 3143 bytes, 122 blocks, 724 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f5db7 class_141b7eaa0::vf111
 *   0x1406f5e2d sub_1406018a0
 *   0x1406f5e66 sub_140324820
 *   0x1406f5f1e (indirect)
 *   0x1406f5f84 sub_140324c10
 *   0x1406f5f9a memcpy (import)
 *   0x1406f5faf sub_140324820
 *   0x1406f6016 sub_1406018a0
 *   0x1406f6061 sub_1406e34c0
 *   0x1406f6154 (indirect)
 *   0x1406f625b rand (import)
 *   0x1406f629b rand (import)
 *   0x1406f62f6 sub_1402d7bd0
 *   0x1406f6314 sub_140324c10
 *   0x1406f6376 sub_1406f1d20
 *   0x1406f638a sub_140324820
 *   0x1406f63b0 sub_14098dac0
 *   0x1406f63e4 sub_1402d7bd0
 *   0x1406f640e sub_140324c10
 *   0x1406f643a sub_1402d7bd0
 *   0x1406f6462 sub_140324c10
 *   0x1406f6497 rand (import)
 *   0x1406f64da rand (import)
 *   0x1406f6584 sub_1403a9c70
 *   0x1406f6597 (indirect)
 *   0x1406f665c sub_1406018a0
 *   0x1406f6735 sub_140324c10
 *   0x1406f674c memcpy (import)
 *   0x1406f678a sub_140324c10
 *   0x1406f67a1 memcpy (import)
 *   0x1406f67c4 sub_140324c10
 *   0x1406f680d sub_140324c10
 *   0x1406f6824 memcpy (import)
 *   0x1406f684b sub_140324c10
 *   0x1406f6873 sub_1403a9c70
 *   0x1406f6886 (indirect)
 *   0x1406f68ac sub_140324c10
 *   0x1406f68c5 memcpy (import)
 *   0x1406f68f2 sub_140324c10
 *   0x1406f690b sub_140324820
 *   0x1406f6924 sub_140324820
 *   0x1406f693d sub_140324820
 *   0x1406f694f sub_1406f1860
 *   0x1406f6964 sub_1406eefd0
 *   0x1406f6972 sub_140324820
 *   0x1406f6980 sub_140324820
 * structure: 68 ifs, 0 switches, 5 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1424fb918 g_1424fb918 read 8
 *   0x1424fc7d0 g_1424fc7d0 read 8
 * class: class_141c7b378 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141c7b378 vtable_141c7b378 [code]
 * interface:
 *   signature: void class_141c7b378__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c7b378; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x130_64, f0x170_64, f0x178_32, f0x270_64, f0x290_8, f0x298_64, f0x2a0_32 */

struct s_1406f5d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406f5d50_33 * */
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_32) == 796, "");

struct s_1406f5d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f5d50_34 * */
    uint8_t _pad_0x58[648];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_33) == 740, "");

struct s_1406f5d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f5d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_34) == 136, "");

struct s_1406f5d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[268];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[84];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_35) == 528, "");

struct s_1406f5d50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint8_t _pad_0x274[32];
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_36) == 668, "");

struct s_1406f5d50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14098dac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_37) == 632, "");

struct s_14098dac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f5d50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406f5d50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_38) == 1992, "");

struct s_1406f5d50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[8];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_39) == 604, "");

struct s_1406f5d50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_40) == 596, "");

struct s_1406f5d50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_41) == 8, "");

struct s_1406f5d50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f5d50_42) == 436, "");

// 0x1406f5d50 class_141c7b378__vf111 (3143 bytes)
// likely: that there is no result (heuristic)
void class_141c7b378__vf111(struct class_141c7b378 *this)
{
    struct s_1406f5d50_33 *v1, *v24, *v84;
    uint64_t v2, v3, v9, v11, v12, v17, v22, v26, v54, v59, v66, v69, v72, v75, v77, v85, v92, v93, v94,
        v96, v98, v99, v101, v102, v103;
    struct s_1406f5d50_34 *v4, *v27, *v86;
    uint32_t v5, v13, v14, v18, v19, v21, v23, v25, v91;
    uint128_t v6, v7, v47, v48, v49;
    float v8, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50,
        v51, v52, v53, v56, v57, v58, v80, v81, v82, v87, v88, v89;
    void *v10, *v31, *v32, *v60, *v61, *v74;
    struct s_1406f5d50_35 *v15;
    struct s_1406f5d50_32 *v16;
    int32_t v20, v63, v64, v65, v67, v68, v70, v71, v78, v83, v90, v95, v97, v100;
    struct s_1406f5d50_36 *v55;
    struct s_1406f5d50_37 *v62;
    struct s_1406f5d50_39 *v73;
    struct s_1406f5d50_41 *v76;
    struct s_1406f5d50_42 *v79;
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint8_t local_260[16];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint32_t local_228;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[16];
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((this->f0x290_8 & 2) == 0) {
        return;
    }
    local_278 = 0;
    *(uint64_u *)local_270 = 0;
    local_200 = 0;
    *(uint64_u *)local_1f8 = 0;
    local_1f0 = 0;
    *(uint64_u *)local_1e8 = 0;
    shadow_0 = 0;
    shadow_2 = 0;
    shadow_3 = 0;
    v1 = *(ptr_u *)(this->f0x270_64 + 648);
    local_1e0 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 0;
        *(uint64_u *)local_270 = 0;
    } else {
        v3 = sub_1406018a0();
        if (v3 != 0) {
            v4 = (struct s_1406f5d50_34 *)v1->f0x50_64;
            while (v4 != NULL) {
                if ((uint64_t)v4 == v3) goto L_1406f5ec1;
                v4 = (struct s_1406f5d50_34 *)v4->f0x80_64;
            }
            v2 = local_278;
            *(uint64_u *)local_270 = 0;
            goto L_b8;
        }
    L_1406f5ec1:
        local_214 = 0;
        local_218 = 0;
        if ((int32_t)this->f0x178_32 < 1) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0.0f;
            v9 = 0;
            v10 = NULL;
            v11 = 0;
        } else {
            local_1a8 = 0;
            v12 = 0;
            v10 = NULL;
            v13 = 0;
            v14 = 0;
            v7 = 0;
            v6 = 0;
            v8 = 0.0f;
            do {
                v15 = *(ptr_u *)(v12 + this->f0x170_64);
                local_1b0 = (uint64_t)v15;
                if (v15 == NULL) goto continue_b69;
                if ((uint32_t)VCALL(v15, 91)(v15) /* likely */ == 0) goto continue_b69;
                if (v15->f0x208_64 == 0) goto continue_b69;
                if (*(uint32_u *)local_270 == 0) {
                    v16 = (struct s_1406f5d50_32 *)this->f0x270_64;
                    local_210 = 0;
                    *(uint64_u *)local_208 = 0;
                    if ((void *)&local_210 == &v16->f0x310_64) {
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                    } else {
                        v20 = v16->f0x318_32;
                        *(uint32_u *)local_208 = 0;
                        if (v20 < 1) {
                            v17 = 0;
                            v18 = 0;
                            v19 = 0;
                        } else {
                            *(uint32_u *)&local_208[4] = v20;
                            v17 = sub_140324c10(0, (uint32_t)v20, 8) /* likely */;
                            local_210 = v17;
                            memcpy(v17, v16->f0x310_64, (int64_t)(int32_t)v16->f0x318_32) /* likely */;
                            v21 = v16->f0x318_32;
                            *(uint32_u *)local_208 = v21;
                            v18 = v21;
                            v19 = v20;
                        }
                    }
                    v22 = local_278;
                    if (v22 != 0) {
                        sub_140324820(v22) /* likely */;
                    }
                    local_278 = v17;
                    local_210 = 0;
                    *(uint32_u *)local_270 = v18;
                    *(uint32_u *)&local_270[4] = v19;
                    *(uint64_u *)local_208 = 0;
                    v15 = (struct s_1406f5d50_35 *)local_1b0;
                    v10 = (void *)local_200;
                }
                local_1d8 = 0;
                if (*(int32_u *)local_270 >= 1) {
                    v23 = 0;
                    do {
                        if (*(uint8_t *)(local_1d8 + local_278) == 0) goto continue_b66;
                        v24 = *(ptr_u *)(this->f0x270_64 + 648);
                        if (v24 == NULL) {
                            v25 = 0xffffffff;
                        } else {
                            v26 = sub_1406018a0();
                            if (v26 == 0) {
                                v25 = v24->f0x2e0_32;
                            } else {
                                v27 = (struct s_1406f5d50_34 *)v24->f0x50_64;
                                if (v27 == NULL) {
                                    v25 = 0xffffffff;
                                } else {
                                    while ((uint64_t)v27 != v26) {
                                        v27 = (struct s_1406f5d50_34 *)v27->f0x80_64;
                                        if (v27 == NULL) {
                                            v25 = 0xffffffff;
                                            goto L_b34;
                                        }
                                    }
                                    v25 = v24->f0x2e0_32;
                                }
                            }
                        }
                    L_b34:
                        if (v23 == v25) goto continue_b66;
                        sub_1406e34c0(this->f0x270_64, local_1a0, v23);
                        local_148 = 0;
                        local_138 = 0;
                        local_128 = 0;
                        local_120 = 0x3f800000;
                        local_11c = 0xffffffff;
                        local_118 = 0;
                        local_108 = 0;
                        local_f8 = 0;
                        local_f0 = 0;
                        local_e8 = 0xffffffff;
                        local_e4 = 0;
                        v28 = *(float_u *)&local_1a0[12];
                        local_1d0 = as_u32((v28 + *(float_u *)local_1a0) * 0.5f);
                        v29 = *(float_u *)local_190;
                        local_1cc = as_u32((v29 + *(float_u *)&local_1a0[4]) * 0.5f);
                        v30 = *(float_u *)&local_190[4];
                        local_1c8 = as_u32((v30 + *(float_u *)&local_1a0[8]) * 0.5f);
                        v31 = (void *)v15->f0x208_64;
                        v32 = *(ptr_u *)v31;
                        local_180 = as_u32((v28 - *(float_u *)local_1a0) * 0.5f);
                        local_17c = as_u32((v29 - *(float_u *)&local_1a0[4]) * 0.5f);
                        local_178 = as_u32((v30 - *(float_u *)&local_1a0[8]) * 0.5f);
                        if ((uint32_t)VTCALL(v32, 105)(v31, &local_148, &local_1d0, &local_180, 1) /* likely */ != 0) goto continue_b66;
                        v33 = as_f32(local_1c8) - v15->f0x98_f32;
                        v34 = as_f32(local_1cc) - v15->f0x94_f32;
                        v35 = as_f32(local_1d0) - v15->f0x90_f32;
                        v36 = v15->f0x1a8_f32;
                        v37 = v15->f0x1ac_f32;
                        v38 = v15->f0x1b0_f32;
                        v39 = v38 * v34 - v37 * v33;
                        v40 = v36 * v33 - v38 * v35;
                        v41 = v36 * v34;
                        v42 = v37 * v35 - v41;
                        v43 = v39 * v39;
                        v44 = v42 * v42;
                        v45 = v40 * v40 + v43 + v44;
                        if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                            if (!(1e-8f > v45)) {
                                v46 = 1.0f / f32_sqrt(v45);
                                v39 = v46 * v39;
                                v42 = v46 * v42;
                                v40 = v46 * v40;
                                v47 = (uint128_t)as_u32(v39);
                                v48 = (uint128_t)as_u32(v42);
                                v49 = (uint128_t)as_u32(v40);
                            } else {
                                v42 = 0.0f;
                                v40 = 0.0f;
                                v39 = 0.0f;
                                v47 = 0x322bcc77;
                                v48 = (uint128_t)as_u32(v44);
                                v49 = (uint128_t)as_u32(v45);
                            }
                        } else {
                            v47 = (uint128_t)as_u32(v43);
                            v48 = (uint128_t)as_u32(v44);
                            v49 = (uint128_t)as_u32(v45);
                        }
                        v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v47, v48, v49, v41) /* likely */)) / 32767.0f + 1.0f;
                        v51 = v50 * v15->f0x1b0_f32;
                        v52 = v50 * v15->f0x1ac_f32;
                        v53 = v50 * v15->f0x1a8_f32;
                        v54 = rand() /* likely */;
                        v55 = (struct s_1406f5d50_36 *)local_1e0;
                        v56 = v55->f0x294_f32;
                        v57 = (v55->f0x298_f32 - v56) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v54)) / 32767.0f) + v56;
                        v58 = v55->f0x270_f32;
                        local_1c0 = 0;
                        *(uint64_u *)local_1b8 = 1;
                        v59 = sub_1402d7bd0(1, 0, 4);
                        *(uint32_u *)&local_1b8[4] = v59;
                        if ((int32_t)v59 < 1) {
                            v60 = NULL;
                            v61 = NULL;
                        } else {
                            v60 = (void *)sub_140324c10(0, (uint32_t)(v59 << 2), 8) /* likely */;
                            local_1c0 = (uint64_t)v60;
                            v61 = v60;
                        }
                        *(uint32_u *)v60 = v23;
                        local_168 = as_u32(v58 * (v39 * -1.0f));
                        local_164 = as_u32(v40 * -1.0f * v58);
                        local_160 = as_u32(v42 * -1.0f * v58);
                        local_158 = as_u32(v53);
                        local_154 = as_u32(v52);
                        local_150 = as_u32(v51);
                        v62 = (struct s_1406f5d50_37 *)sub_1406f1d20(this, &local_1c0, &local_158, &local_168, v57, 0);
                        *(uint64_u *)local_1b8 = 0;
                        if (v61 != NULL) {
                            sub_140324820(v61) /* likely */;
                            local_1c0 = 0;
                        }
                        if (v62 == NULL) {
                            v10 = (void *)local_200;
                        } else {
                            sub_14098dac0(v62->f0x270_64, this->f0x270_64, 1) /* likely */;
                            local_214 = 1;
                            *(uint8_t *)(local_1d8 + local_278) = 0;
                            v63 = *(uint32_u *)local_1e8;
                            v64 = v63 + 1;
                            *(uint32_u *)local_1e8 = v64;
                            if (v64 > (int32_t)v13) {
                                v65 = (uint32_t)sub_1402d7bd0((uint32_t)v64, v13, 8);
                                *(uint32_u *)&local_1e8[4] = v65;
                                v66 = local_1f0;
                                if (v66 != 0 || v65 >= 1) {
                                    local_1f0 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
                                    v13 = v65;
                                } else {
                                    v13 = v65;
                                }
                            }
                            *(ptr_u *)(local_1f0 + ((int64_t)v63 << 3)) = v62;
                            v67 = *(uint32_u *)local_1f8;
                            v68 = v67 + 1;
                            *(uint32_u *)local_1f8 = v68;
                            if (v68 <= (int32_t)v14) {
                                v10 = (void *)local_200;
                            } else {
                                v69 = sub_1402d7bd0((uint32_t)v68, v14, 4);
                                v14 = v69;
                                *(uint32_u *)&local_1f8[4] = v69;
                                v10 = (void *)local_200;
                                if (v10 != NULL || (int32_t)v69 >= 1) {
                                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v69 << 2), 8) /* likely */;
                                    local_200 = (uint64_t)v10;
                                }
                            }
                            *(uint32_u *)(v10 + ((int64_t)v67 << 2)) = v23;
                            if (*(uint64_u *)(this->f0x130_64 + 1984) != 0) {
                                v70 = this->f0x2a0_32;
                                if (v70 < 1) {
                                    v71 = *(uint32_u *)(local_1e0 + 592);
                                    if (v71 < 1) goto continue_b66;
                                    v72 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v71)));
                                    v73 = (struct s_1406f5d50_39 *)local_1e0;
                                    v74 = (void *)v73->f0x248_64;
                                } else {
                                    v72 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v70)));
                                    v74 = (void *)this->f0x298_64;
                                    v73 = (struct s_1406f5d50_39 *)local_1e0;
                                }
                                v75 = *(uint64_u *)(v74 + (v72 << 3));
                                if (v75 != 0) {
                                    v76 = *(ptr_u *)(this->f0x130_64 + 1984);
                                    if (v76 != NULL) {
                                        local_268 = v75;
                                        *(uint128_u *)local_260 = *(uint128_u *)local_1a0;
                                        *(uint64_u *)local_250 = *(uint64_u *)local_190;
                                        *(uint32_u *)local_248 = local_188;
                                        *(float_u *)&local_248[4] = v53;
                                        local_240 = as_u32(v52);
                                        local_23c = as_u32(v51);
                                        *(uint32_u *)local_238 = v73->f0x258_32;
                                        v77 = *(uint64_u *)(v76->f0x0_64 + 536);
                                        ((fn_t)v77)(v76, sub_1403a9c70(v76, *(uint64_u *)&g_1424fc7d0, 0), &local_268, 0) /* likely */;
                                    }
                                }
                            }
                        }
                    continue_b66:
                        v78 = v23 + 1;
                        local_1d8 = local_1d8 + 1;
                        v23 = v78;
                        v15 = (struct s_1406f5d50_35 *)local_1b0;
                    } while ((int32_t)v23 < *(int32_u *)local_270);
                    v7 = shadow_0;
                    v6 = shadow_2;
                    v8 = as_f32(shadow_3);
                }
                v79 = (struct s_1406f5d50_42 *)local_1b0;
                v80 = as_f32((uint32_t)v7) + v79->f0x1a8_f32;
                shadow_0 = as_u32(v80);
                v81 = as_f32((uint32_t)v6) + v79->f0x1ac_f32;
                shadow_2 = as_u32(v81);
                v82 = v8 + v79->f0x1b0_f32;
                shadow_3 = as_u32(v82);
                v12 = local_1a8;
                v7 = insert128(v7, as_u32(v80), 0, 32);
                v6 = insert128(v6, as_u32(v81), 0, 32);
                v8 = v82;
            continue_b69:
                v83 = local_218 + 1;
                local_218 = v83;
                v12 = v12 + 8;
                local_1a8 = v12;
            } while (v83 < (int32_t)this->f0x178_32);
            v5 = local_214;
            v9 = *(uint32_u *)local_1f8;
            v11 = local_1f0;
        }
        if (v5 != 0) {
            v84 = *(ptr_u *)(this->f0x270_64 + 648);
            if (v84 != NULL) {
                v85 = sub_1406018a0();
                if (v85 != 0) {
                    v86 = (struct s_1406f5d50_34 *)v84->f0x50_64;
                    if (v86 == NULL) goto L_1406f6693;
                    while ((uint64_t)v86 != v85) {
                        v86 = (struct s_1406f5d50_34 *)v86->f0x80_64;
                        if (v86 == NULL) goto L_1406f6693;
                    }
                }
                if (v84->f0x2e0_32 != -1) goto L_b114;
            }
        L_1406f6693:
            v87 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6) + as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + v8 * v8;
            if (f32_unordered(v87, 1.0f) || f32_lessgreater(v87, 1.0f)) {
                if (!(1e-8f > v87)) {
                    v88 = 1.0f / f32_sqrt(v87);
                    v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v88), 0, 32);
                    v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v88), 0, 32);
                    v89 = v8 * v88;
                } else {
                    v7 = 0;
                    v6 = 0;
                    v89 = 0.0f;
                }
            } else {
                v89 = v8;
            }
            local_268 = 0;
            *(uint32_u *)&local_260[4] = 0;
            *(uint64_u *)&local_260[8] = 0;
            *(uint64_u *)local_250 = 0;
            *(uint64_u *)local_238 = 0;
            *(uint64_u *)local_230 = 0;
            v90 = *(uint32_u *)local_270;
            *(uint32_u *)local_260 = 0;
            if (v90 < 1) {
                v91 = 0;
                v92 = 0;
                v93 = 0;
            } else {
                *(uint32_u *)&local_260[4] = v90;
                v94 = sub_140324c10(0, (uint32_t)v90, 8) /* likely */;
                local_268 = v94;
                memcpy(v94, local_278, (int64_t)*(int32_u *)local_270) /* likely */;
                *(uint32_u *)local_260 = *(uint32_u *)local_270;
                v91 = *(uint32_u *)&local_250[4];
                v92 = *(uint64_u *)&local_260[8];
                v93 = *(uint64_u *)local_238;
            }
            *(uint32_u *)local_250 = 0;
            if ((int32_t)v9 < 1) {
                if (v91 != 0) {
                    *(uint32_u *)&local_250[4] = 0;
                    if (v92 != 0) {
                        *(uint64_u *)&local_260[8] = sub_140324c10(v92, 0, 8) /* likely */;
                        v93 = *(uint64_u *)local_238;
                    }
                }
            } else {
                if (v91 != (uint32_t)v9) {
                    *(uint32_u *)&local_250[4] = v9;
                    v92 = sub_140324c10(v92, (uint32_t)(v9 << 2), 8) /* likely */;
                    *(uint64_u *)&local_260[8] = v92;
                }
                memcpy(v92, v10, (int64_t)(int32_t)v9 << 2) /* likely */;
                *(uint32_u *)local_250 = v9;
                v93 = *(uint64_u *)local_238;
            }
            *(uint64_u *)local_248 = v_shuffle32x4(v7, v6, 0, 4, 1, 5);
            local_240 = as_u32(v89);
            v95 = *(uint32_u *)local_1e8;
            *(uint32_u *)local_230 = 0;
            if (v95 < 1) {
                if (*(uint32_u *)&local_230[4] != 0) {
                    *(uint32_u *)&local_230[4] = 0;
                    if (v93 != 0) {
                        *(uint64_u *)local_238 = sub_140324c10(v93, 0, 8) /* likely */;
                    }
                }
            } else {
                if (*(uint32_u *)&local_230[4] != (uint32_t)v95) {
                    *(uint32_u *)&local_230[4] = v95;
                    v93 = sub_140324c10(v93, (uint32_t)(v95 << 3), 8) /* likely */;
                    *(uint64_u *)local_238 = v93;
                }
                memcpy(v93, v11, (int64_t)v95 << 3) /* likely */;
                *(uint32_u *)local_230 = v95;
            }
            local_228 = 1;
            v96 = (uint64_t)this->vt->vf67;
            ((fn_t)v96)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fb918, 0), &local_268, 0) /* likely */;
            v97 = *(uint32_u *)local_260;
            *(uint32_u *)local_270 = 0;
            if (v97 < 1) {
                if (*(uint32_u *)&local_270[4] != 0) {
                    *(uint32_u *)&local_270[4] = 0;
                    v98 = local_278;
                    if (v98 != 0) {
                        local_278 = sub_140324c10(v98, 0, 8) /* likely */;
                    }
                }
            } else {
                v99 = local_278;
                if (*(uint32_u *)&local_270[4] == (uint32_t)v97) {
                    v100 = v97;
                } else {
                    *(uint32_u *)&local_270[4] = v97;
                    v99 = sub_140324c10(v99, (uint32_t)v97, 8) /* likely */;
                    local_278 = v99;
                    v100 = *(uint32_u *)local_260;
                }
                memcpy(v99, local_268, (int64_t)v100) /* likely */;
                *(uint32_u *)local_270 = *(uint32_u *)local_260;
            }
            *(uint64_u *)local_230 = 0;
            v101 = *(uint64_u *)local_238;
            if (v101 != 0) {
                sub_140324820(v101) /* likely */;
                *(uint64_u *)local_238 = 0;
            }
            *(uint64_u *)local_250 = 0;
            v102 = *(uint64_u *)&local_260[8];
            if (v102 != 0) {
                sub_140324820(v102) /* likely */;
                *(uint64_u *)&local_260[8] = 0;
            }
            *(uint64_u *)local_260 = 0;
            v103 = local_268;
            if (v103 != 0) {
                sub_140324820(v103) /* likely */;
            }
        L_b114:
            sub_1406f1860(this->f0x270_64, &local_278);
            if (this->f0xc9_8 == 9) {
                sub_1406eefd0(this->f0x270_64);
            }
        }
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        if (v10 == NULL) {
            *(uint64_u *)local_270 = 0;
            v2 = local_278;
        } else {
            sub_140324820(v10) /* likely */;
            *(uint64_u *)local_270 = 0;
            v2 = local_278;
        }
    }
L_b8:
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
