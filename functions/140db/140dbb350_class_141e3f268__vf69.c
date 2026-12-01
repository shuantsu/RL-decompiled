/* class_141e3f268::vf69 @ 0x140dbb350
 * name: class_141e3f268::vf69 (vtable); C name class_141e3f268__vf69
 * 2976 bytes, 76 blocks, 737 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbb442 (indirect)
 *   0x140dbb472 sub_140324c10
 *   0x140dbb4f6 (indirect)
 *   0x140dbb598 (indirect)
 *   0x140dbb5c3 (indirect)
 *   0x140dbb5de sub_140db6690
 *   0x140dbb974 sub_1402d7bd0
 *   0x140dbb990 sub_140324c10
 *   0x140dbbbe1 sub_1402dc010
 *   0x140dbbcb4 sub_1402d7bd0
 *   0x140dbbcd0 sub_140324c10
 *   0x140dbbd5a sub_1402dc010
 *   0x140dbbdd4 sub_1402d7bd0
 *   0x140dbbdf0 sub_140324c10
 *   0x140dbbe7c (indirect)
 *   0x140dbbe8d (indirect)
 *   0x140dbbe98 __security_check_cookie
 * structure: 37 ifs, 1 switches, 8 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422dc55c g_1422dc55c read 4
 * class: class_141e3f268 (slot 69, overrides _purecall) [likely]
 * vtable slots:
 *   slot 69 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf69(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

struct s_140dbb350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_32) == 16, "");

struct s_140dbb350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_33) == 200, "");

struct s_140dbb350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_34) == 176, "");

struct s_140dbb350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_35) == 16, "");

struct s_140dbb350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_36) == 16, "");

struct s_140dbb350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbb350_37) == 176, "");

// 0x140dbb350 class_141e3f268__vf69 (2976 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf69(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140dbb350_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v15, v16, v20, v21, v22, v23, v24, v35, v36, v37, v38, v39, v46, v48,
        v54, v58, v62, v66, v68, v69, v71, v85, v90, v95, v100, v102, v103, v113;
    bool v7;
    void *v8, *v13, *v14, *v18, *v19, *v26, *v32, *v49, *v78, *v81, *v110, *v111, *v114, *v115;
    struct s_140dbb350_33 *v9;
    int32_t v10, v27, v28, v29, v30, v73, v74, v75, v76, v86, v91, v96, v101, v105, v106, v107, v108;
    uint64_t v11, v17, v25, v31, v51, v72, v77, v82, v104, v109, v112;
    struct s_140dbb350_34 *v12;
    float v33, v34, v40, v41, v42, v43, v44, v45, v47, v50, v53, v55, v57, v59, v61, v63, v65, v67, v79,
        v80, v84, v87, v89, v92, v94, v97, v99;
    uint16_t v52, v56, v60, v64, v83, v88, v93, v98;
    struct s_140dbb350_35 *v70;
    uint32_t local_1d8;
    uint8_t local_1d4[4];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_118;
    uint32_t local_100;

    local_1d0 = a3;
    local_178 = (uint64_t)this;
    v1 = (struct s_140dbb350_32 *)a7;
    local_180 = (uint64_t)v1;
    v2 = a5;
    v3 = v2 - a3;
    local_1cc = v3;
    v4 = v3 + 1;
    local_1d8 = v4;
    v5 = a6;
    v6 = v5 - a4 + 1;
    v7 = a2 == NULL;
    v8 = *(ptr_u *)(v7 ? 80 : (uint64_t)a2 + 64);
    *(ptr_u *)local_1c0 = v8;
    v9 = *(ptr_u *)(v7 ? 64 : (uint64_t)a2 + 48);
    if (v9 != NULL) {
        v8 = (void *)v9->f0xc0_64;
        *(ptr_u *)local_1c0 = v8;
    }
    VCALL(v8, 10)(v8, &local_128, 64) /* likely */;
    v10 = ((local_1cc + 1) * v6) << 2;
    v1->f0x8_32 = 0;
    if (v1->f0xc_32 != (uint32_t)v10) {
        v1->f0xc_32 = v10;
        v11 = v1->f0x0_64;
        if (v11 != 0 || v10 >= 1) {
            v1->f0x0_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
    }
    local_170 = a3;
    local_16c = a4;
    local_164 = v2 + 1;
    local_160 = v5 + 1;
    local_15c = 1;
    local_168 = 0;
    local_1b8 = 0;
    local_158 = v4;
    local_154 = v6;
    local_150 = 1;
    local_14c = 1;
    local_148 = local_118;
    local_144 = 1;
    local_13c = 3;
    local_134 = 0x20000;
    v12 = (struct s_140dbb350_34 *)local_178;
    v13 = (void *)v12->f0xa0_64;
    v14 = *(ptr_u *)v13;
    local_1b8 = 0;
    VTCALL(v14, 5)(v13, &local_158, 0, &local_1b8) /* likely */;
    if (local_100 != 4) {
        v15 = 0;
    } else {
        v16 = *(uint32_u *)a8;
        if (v16 > 5) {
            v15 = 0;
        } else {
            switch ((int64_t)(int32_t)v16) {
            case 0:
                v15 = 0;
                break;
            case 1:
                v15 = 1;
                break;
            case 2:
                v15 = 2;
                break;
            case 3:
                v15 = 3;
                break;
            case 4:
                v15 = 4;
                break;
            case 5:
                v15 = 5;
                break;
            default:
                __unreachable();
            }
        }
    }
    if (local_170 != 0 || local_16c != 0 || local_164 != local_128) {
        v17 = (uint64_t)&local_170;
    } else {
        v17 = local_160 == local_124 ? 0 : (uint64_t)&local_170;
    }
    v18 = (void *)v12->f0xa8_64;
    VCALL(v18, 46)(v18, local_1b8, 0, 0, 0, 0, *(uint64_u *)local_1c0, v15, v17) /* likely */;
    v19 = (void *)v12->f0xa8_64;
    VCALL(v19, 14)(v19, local_1b8, 0, 1, 0, &local_190) /* likely */;
    v20 = local_118;
    v21 = *(uint32_u *)&g_1422dc55c;
    if (v20 != v21) {
        if (v20 != (uint32_t)sub_140db6690(v21, 1)) {
            if (v21 == 28) {
                v22 = 27;
            } else if (v21 == 71) {
                v22 = 70;
            } else if (v21 == 74) {
                v22 = 73;
            } else if (v21 == 77) {
                v22 = 76;
            } else {
                v22 = v21 != 98 ? v21 : 97;
            }
            if (v20 != v22) {
                if (v20 != 10) {
                    if (v20 != 44) goto L_b73;
                    if (a4 > v5) goto L_b73;
                    v23 = a4;
                    v24 = v4 << 2;
                    v25 = v4;
                    do {
                        v26 = (void *)((v23 - a4) * local_188 + local_190);
                        v27 = v1->f0x8_32;
                        v28 = v24 + v27;
                        v1->f0x8_32 = v28;
                        v29 = v1->f0xc_32;
                        if (v28 > v29) {
                            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 1);
                            v1->f0xc_32 = v30;
                            v31 = v1->f0x0_64;
                            if (v31 != 0 || v30 >= 1) {
                                v1->f0x0_64 = sub_140324c10(v31, (uint32_t)v30, 8) /* likely */;
                            }
                        }
                        v32 = (void *)(v27 + v1->f0x0_64);
                        if (local_1d0 > a5) goto continue_b61;
                        v33 = *(float_u *)(a8 + 12);
                        do {
                            v34 = f32_min_x86(as_f32(as_u32(1.0f / (f32_min_x86((float)(int64_t)(uint64_t)(*(uint32_u *)v26 & 0xffffff) * 5.9604645e-8f, 0.999f) * 0.1f - 0.1f) / v33) & 0x7fffffff), 1.0f);
                            local_1a4 = as_u32(v34);
                            local_1a0 = as_u32(v34);
                            local_19c = as_u32(v34);
                            local_198 = 0;
                            sub_1402dc010(&local_1a4, local_1c0, 1);
                            *(uint32_u *)v32 = *(uint32_u *)local_1c0;
                            v26 = v26 + 4;
                            v32 = v32 + 4;
                            v25 = v25 - 1;
                        } while (v25 != 0);
                        v25 = local_1d8;
                    continue_b61:
                        v35 = v23 + 1;
                        v23 = v35;
                        v24 = v25 << 2;
                    } while (v23 <= v5);
                    goto L_b73;
                }
                *(uint32_u *)local_1d4 = 0;
                local_1c8 = 0;
                local_1ac = 0x3f800000;
                local_1a8 = 0x3f800000;
                local_1b0 = 0x3f800000;
                local_1cc = 0x3f800000;
                v36 = a4;
                if (a4 > v5) goto L_b73;
                v37 = a5;
                v38 = v36;
                v39 = a3;
                v40 = 0.0f;
                v41 = 0.0f;
                v42 = 0.0f;
                v43 = 0.0f;
                v44 = 1.0f;
                v45 = 1.0f;
                v46 = 0x3f800000;
                v47 = 1.0f;
                v48 = v5;
                do {
                    v49 = (void *)((v38 - a4) * local_188 + local_190);
                    if (v39 > v37) goto continue_b38;
                    v50 = as_f32(v46);
                    v51 = v4;
                    do {
                        v52 = *(uint16_u *)v49;
                        v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v52 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v54 = (int32_t)f32_to_i32_nearest(v53 + v53 - 0.5f) >> 1;
                        v55 = as_f32((((((int32_t)(0x7fffff - v54) >> 31) & (0xffffffff - v54)) + v54) & 0x7fffff) | (((((uint32_t)v52 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v52 & 0xffff8000) << 16));
                        v40 = f32_min_x86(v55, v40);
                        v56 = *(uint16_u *)(v49 + 2);
                        v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v56 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v58 = (int32_t)f32_to_i32_nearest(v57 + v57 - 0.5f) >> 1;
                        v59 = as_f32((((((int32_t)(0x7fffff - v58) >> 31) & (0xffffffff - v58)) + v58) & 0x7fffff) | (((((uint32_t)v56 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v56 & 0xffff8000) << 16));
                        v41 = f32_min_x86(v59, v41);
                        v60 = *(uint16_u *)(v49 + 4);
                        v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v60 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v62 = (int32_t)f32_to_i32_nearest(v61 + v61 - 0.5f) >> 1;
                        v63 = as_f32((((((int32_t)(0x7fffff - v62) >> 31) & (0xffffffff - v62)) + v62) & 0x7fffff) | (((((uint32_t)v60 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v60 & 0xffff8000) << 16));
                        v42 = f32_min_x86(v63, v42);
                        v64 = *(uint16_u *)(v49 + 6);
                        v65 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v64 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v66 = (int32_t)f32_to_i32_nearest(v65 + v65 - 0.5f) >> 1;
                        v67 = as_f32((((((int32_t)(0x7fffff - v66) >> 31) & (0xffffffff - v66)) + v66) & 0x7fffff) | (((((uint32_t)v64 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v64 & 0xffff8000) << 16));
                        v43 = f32_min_x86(v67, v43);
                        v44 = f32_max_x86(v55, v44);
                        v45 = f32_max_x86(v59, v45);
                        v50 = f32_max_x86(v63, v50);
                        v47 = f32_max_x86(v67, v47);
                        v49 = v49 + 8;
                        v51 = v51 - 1;
                    } while (v51 != 0);
                    local_1cc = as_u32(v47);
                    local_1b0 = as_u32(v50);
                    local_1a8 = as_u32(v45);
                    local_1c8 = as_u32(v43);
                    *(float_u *)local_1d4 = v42;
                    local_1ac = as_u32(v44);
                    v48 = a6;
                    v39 = local_1d0;
                    v46 = as_u32(v50);
                continue_b38:
                    v68 = v38 + 1;
                    v38 = v68;
                } while (v38 <= v48);
                v69 = local_1d8;
                v70 = (struct s_140dbb350_35 *)local_180;
                v71 = v4 << 2;
                do {
                    v72 = (v36 - a4) * local_188 + local_190;
                    v73 = v70->f0x8_32;
                    v74 = v71 + v73;
                    v70->f0x8_32 = v74;
                    v75 = v70->f0xc_32;
                    if (v74 > v75) {
                        v76 = (uint32_t)sub_1402d7bd0((uint32_t)v74, (uint32_t)v75, 1);
                        v70->f0xc_32 = v76;
                        v77 = v70->f0x0_64;
                        if (v77 != 0 || v76 >= 1) {
                            v70->f0x0_64 = sub_140324c10(v77, (uint32_t)v76, 8) /* likely */;
                        }
                    }
                    v78 = (void *)(v73 + v70->f0x0_64);
                    if (local_1d0 > a5) goto continue_b48;
                    v79 = as_f32(local_1b0) - v42;
                    v80 = *(float_u *)local_1d4;
                    v81 = (void *)(v72 + 4);
                    v82 = v69;
                    do {
                        v83 = *(uint16_u *)(v81 + 2);
                        v84 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v83 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v85 = (int32_t)f32_to_i32_nearest(v84 + v84 - 0.5f) >> 1;
                        v86 = 0x7fffff - v85;
                        local_1d8 = ((((v86 >> 31) & v86) + v85) & 0x7fffff) | (((((uint32_t)v83 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v83 & 0xffff8000) << 16);
                        v87 = (as_f32(local_1d8) - as_f32(local_1c8)) / (v47 - v43);
                        v88 = *(uint16_u *)v81;
                        v89 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v88 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v90 = (int32_t)f32_to_i32_nearest(v89 + v89 - 0.5f) >> 1;
                        v91 = 0x7fffff - v90;
                        local_1d8 = ((((v91 >> 31) & v91) + v90) & 0x7fffff) | (((((uint32_t)v88 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v88 & 0xffff8000) << 16);
                        v92 = (as_f32(local_1d8) - v80) / v79;
                        v93 = *(uint16_u *)(v81 - 2);
                        v94 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v93 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v95 = (int32_t)f32_to_i32_nearest(v94 + v94 - 0.5f) >> 1;
                        v96 = 0x7fffff - v95;
                        local_1d8 = ((((v96 >> 31) & v96) + v95) & 0x7fffff) | (((((uint32_t)v93 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v93 & 0xffff8000) << 16);
                        v97 = (as_f32(local_1d8) - v41) / (v45 - v41);
                        v98 = *(uint16_u *)(v81 - 4);
                        v99 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v98 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                        v100 = (int32_t)f32_to_i32_nearest(v99 + v99 - 0.5f) >> 1;
                        v101 = 0x7fffff - v100;
                        local_1d8 = ((((v101 >> 31) & v101) + v100) & 0x7fffff) | (((((uint32_t)v98 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v98 & 0xffff8000) << 16);
                        local_1a4 = as_u32((as_f32(local_1d8) - v40) / (v44 - v40));
                        local_1a0 = as_u32(v97);
                        local_19c = as_u32(v92);
                        local_198 = as_u32(v87);
                        sub_1402dc010(&local_1a4, local_1c0, 1);
                        *(uint32_u *)v78 = *(uint32_u *)local_1c0;
                        v81 = v81 + 8;
                        v78 = v78 + 4;
                        v82 = v82 - 1;
                    } while (v82 != 0);
                    v48 = a6;
                    v70 = (struct s_140dbb350_35 *)local_180;
                    v44 = as_f32(local_1ac);
                continue_b48:
                    v102 = v36 + 1;
                    v36 = v102;
                    v71 = v69 << 2;
                    v47 = as_f32(local_1cc);
                    v43 = as_f32(local_1c8);
                    v42 = *(float_u *)local_1d4;
                    v45 = as_f32(local_1a8);
                } while (v36 <= v48);
                goto L_b73;
            }
        }
    }
    v103 = a4;
    while (v103 <= v5) {
        v104 = (v103 - a4) * local_188 + local_190;
        v105 = v1->f0x8_32;
        v106 = (v4 << 2) + v105;
        v1->f0x8_32 = v106;
        v107 = v1->f0xc_32;
        if (v106 > v107) {
            v108 = (uint32_t)sub_1402d7bd0((uint32_t)v106, (uint32_t)v107, 1);
            v1->f0xc_32 = v108;
            v109 = v1->f0x0_64;
            if (v109 != 0 || v108 >= 1) {
                v1->f0x0_64 = sub_140324c10(v109, (uint32_t)v108, 8) /* likely */;
            }
        }
        v110 = (void *)(v105 + v1->f0x0_64);
        if (local_1d0 > a5) goto continue_140dbbe53;
        v111 = (void *)(v104 + 2);
        v112 = v4;
        do {
            *(uint8_t *)&local_1d4[2] = *(uint8_t *)(v111 - 2);
            *(uint8_t *)&local_1d4[1] = *(uint8_t *)(v111 - 1);
            *(uint8_t *)local_1d4 = *(uint8_t *)v111;
            *(uint8_t *)&local_1d4[3] = *(uint8_t *)(v111 + 1);
            *(uint32_u *)v110 = *(uint32_u *)local_1d4;
            v111 = v111 + 4;
            v110 = v110 + 4;
            v112 = v112 - 1;
        } while (v112 != 0);
    continue_140dbbe53:
        v113 = v103 + 1;
        v103 = v113;
    }
L_b73:
    v114 = *(ptr_u *)(local_178 + 168);
    VCALL(v114, 15)(v114, local_1b8, 0) /* likely */;
    v115 = (void *)local_1b8;
    if (v115 != NULL) {
        VCALL(v115, 2)(v115) /* likely */;
    }
    return;
}
