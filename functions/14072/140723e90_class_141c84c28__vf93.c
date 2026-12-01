/* class_141c84c28::vf93 @ 0x140723e90
 * name: class_141c84c28::vf93 (vtable); C name class_141c84c28__vf93
 * 2377 bytes, 83 blocks, 532 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140723ec5 (indirect)
 *   0x140723eea sub_140702c80
 *   0x140724037 sub_140706d20
 *   0x1407240cf sub_1403a9c70
 *   0x1407240e2 (indirect)
 *   0x140724203 sub_1408bc3a0
 *   0x140724285 sub_1403a9c70
 *   0x140724298 (indirect)
 *   0x1407242d4 sub_140706d20
 *   0x140724433 sub_1403a9c70
 *   0x140724446 (indirect)
 *   0x140724497 sub_1403a9c70
 *   0x1407244aa (indirect)
 *   0x1407244d3 fmodf (import)
 *   0x140724571 sub_1403a9c70
 *   0x140724584 (indirect)
 *   0x1407245d3 sub_1408bc3a0
 *   0x140724608 sub_140706d20
 *   0x1407246ec sub_1403a9c70
 *   0x1407246ff (indirect)
 *   0x14072472c sub_140708570
 *   0x140724796 sub_1403a9c70
 *   0x1407247a9 (indirect)
 * structure: 43 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fc5e8 g_1424fc5e8 read 8
 * class: class_141c84c28 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 93 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 93 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: void class_141c84c28__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140723e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_2) == 100, "");

struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xf8_64, f0x100_64, f0x108_32, f0x110_32 */

struct s_140723e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_32) == 8, "");

struct s_140723e90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint64_t f0x4_64;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_33) == 28, "");

struct s_140723e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_34) == 156, "");

struct s_140723e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_35) == 100, "");

struct s_140723e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_36) == 148, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140723e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_37) == 156, "");

struct s_140723e90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_38) == 156, "");

struct s_140723e90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723e90_39) == 156, "");

// 0x140723e90 class_141c84c28__vf93 (2377 bytes)
// likely: that there is no result (heuristic)
void class_141c84c28__vf93(struct class_141c84c28 *this, uint128_t a2, struct s_140723e90_2 *a3, uint32_t a4)
{
    void *v1, *v19, *v20, *v23, *v25, *v30, *v49, *v66, *v70, *v73, *v79, *v83, *v86, *v87, *v97, *v107;
    struct s_140723e90_32 *v2;
    uint64_t v3, v15, v21, v50, v51, v63, v64, v67, v68, v71, v78, v80, v82, v84, v85, v91, v95, v98,
        v100, v101, v103, v108;
    uint32_t v4, v16, v31, v45, v46, v47, v48, v62, v65, v69, v76, v77, v81, v92, v96, v99, v102, v104,
        v105, v106;
    float v5, v22, v24, v26, v27, v28, v32, v33, v41, v42, v44, v57, v58, v59, v60, v74, v75, v88, v90,
        v94;
    int32_t v6, v8, v9, v38, v53, v61;
    bool v7, v34;
    struct s_140723e90_33 *v10, *v12, *v18;
    int64_t v11, v13, v14, v17, v39, v54;
    uint128_t v29, v72;
    uint8_t v35;
    struct s_140723e90_39 *v36, *v43;
    struct s_140723e90_36 *v37, *v52;
    struct s_1408bc3a0_0 *v40;
    struct s_1408bc3a0_0 *v55;
    struct s_140723e90_37 *v56;
    struct s_140723e90_38 *v89;
    struct s_140723e90_34 *v93;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_2 = a3;
    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_140723e90_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140702c80(this);
    v4 = this->f0x108_32;
    local_124 = v3;
    if (v4 != 0) {
        v5 = a3->f0x60_f32;
        if (!(v5 >= as_f32((uint32_t)a2)) && a4 == 0) {
            v6 = v4 - 1;
            local_128 = 0xffffffff;
            v7 = v6 < 0;
            if (v7) {
                v8 = 0xffffffff;
                v9 = 0xffffffff;
            } else {
                v10 = (struct s_140723e90_33 *)this->f0x100_64;
                v8 = 0xffffffff;
                v11 = 0xffffffffffffffff;
                while (v5 >= v10->f0x0_f32) {
                    v8 = v8 + 1;
                    v11 = v11 + 1;
                    if (v11 >= v6) break;
                    v10 = (void *)v10 + 28;
                }
                local_128 = v8;
                if (v7) {
                    v9 = 0xffffffff;
                } else {
                    v12 = (struct s_140723e90_33 *)this->f0x100_64;
                    v9 = 0xffffffff;
                    v13 = 0xffffffffffffffff;
                    while (as_f32((uint32_t)a2) >= v12->f0x0_f32) {
                        v9 = v9 + 1;
                        v13 = v13 + 1;
                        if (v13 >= v6) break;
                        v12 = (void *)v12 + 28;
                    }
                }
            }
            v14 = v8;
            local_e8 = v14;
            local_f8 = v14;
            local_f0 = v9;
            if (v8 > v9) {
                a3->f0x60_32 = a2;
                return;
            }
            v15 = v14 * 28;
            local_e0 = v15;
            v16 = v3;
            v17 = v14;
            do {
                v18 = (struct s_140723e90_33 *)this->f0x100_64;
                local_d8 = (uint64_t)v18;
                if (v8 != -1) {
                    v19 = (void *)v18 + v15;
                    v20 = v19 + 4;
                    v21 = *(uint64_u *)v20;
                    v22 = *(float_u *)v19;
                    v23 = v19 + 12;
                    v24 = *(float_u *)v23;
                    v25 = v19 + 16;
                    v26 = *(float_u *)v25;
                    v27 = *(float_u *)(v19 + 20);
                    if (v14 != v17) {
                        v28 = v22;
                    } else {
                        v28 = *(float_u *)(*(uint64_u *)shadow_2 + 96);
                    }
                    if ((uint64_t)v14 != local_f0) {
                        v29 = *(uint32_u *)(v19 + 28);
                    } else {
                        v29 = a2;
                    }
                    v30 = v19 + 24;
                    v31 = *(uint32_u *)v30;
                    if (((uint8_t)v31 & 1) == 0) {
                        v32 = (as_f32((uint32_t)v29) - v22) * v27 + v24;
                        v33 = v32;
                        v34 = v21 == 0;
                        if (v34) {
                            v35 = v31;
                            v36 = NULL;
                        } else {
                            v37 = (struct s_140723e90_36 *)this->f0x40_64;
                            v38 = v37->f0x90_32 - 1;
                            if (v38 < 0) {
                                v35 = v31;
                            } else {
                                v39 = v38;
                                do {
                                    v40 = *(ptr_u *)(v37->f0x88_64 + (v39 << 3));
                                    if (v40 == NULL) goto continue_b61;
                                    v36 = (struct s_140723e90_39 *)sub_1408bc3a0(v40, v21);
                                    if (v36 == NULL) goto continue_b61;
                                    v35 = *(uint32_u *)v30;
                                    if (!(0.0f > v32)) {
                                        v33 = f32_min_x86(v32, v36->f0x98_f32 - v26 + 0.0001f);
                                        v14 = local_f8;
                                        goto L_b65;
                                    }
                                    v33 = 0.0f;
                                    v14 = local_f8;
                                    goto L_b65;
                                continue_b61:
                                    v39 = v39 - 1;
                                } while (v39 > -1);
                                v35 = *(uint32_u *)v30;
                            }
                            v14 = local_f8;
                            v36 = NULL;
                        }
                    L_b65:
                        if ((v35 & 2) == 0) {
                            v41 = v33;
                        } else if (v36 != NULL) {
                            v42 = *(float_u *)v23;
                            v41 = v36->f0x98_f32 - (v42 + *(float_u *)v25) - (v33 - v42) + v42;
                        } else {
                            v43 = (struct s_140723e90_39 *)sub_140706d20(this, *(uint64_u *)v20);
                            if (v43 == NULL) {
                                v41 = v33;
                            } else {
                                v44 = *(float_u *)v23;
                                v41 = v43->f0x98_f32 - (v44 + *(float_u *)v25) - (v33 - v44) + v44;
                            }
                        }
                        if (v34) {
                            v8 = local_128;
                            v45 = local_124;
                        } else {
                            v46 = this->f0x110_32;
                            if (f32_unordered(v41, v24) || f32_lessgreater(v41, v24)) {
                                v47 = ~(v46 >> 1) & 1;
                            } else {
                                v47 = 0;
                            }
                            v48 = local_124;
                            local_120 = this->f0xf8_64;
                            v49 = (void *)v2->f0x0_64;
                            local_108 = v47;
                            local_100 = v46 & 1;
                            v50 = *(uint64_u *)&g_1424fc5e8;
                            local_114 = v21;
                            v51 = *(uint64_u *)(v49 + 536);
                            local_10c = as_u32(v41);
                            local_118 = v48;
                            local_104 = 0;
                            ((fn_t)v51)(v2, sub_1403a9c70(v2, v50, 0), &local_120, 0) /* likely */;
                            v45 = v48;
                            v8 = local_128;
                        }
                    } else if (v21 == 0) {
                        v45 = local_124;
                    } else {
                        v52 = (struct s_140723e90_36 *)this->f0x40_64;
                        v53 = v52->f0x90_32 - 1;
                        if (v53 >= 0) {
                            v54 = v53;
                            do {
                                v55 = *(ptr_u *)(v52->f0x88_64 + (v54 << 3));
                                if (v55 == NULL) goto continue_b37;
                                v56 = (struct s_140723e90_37 *)sub_1408bc3a0(v55, v21);
                                if (v56 == NULL) goto continue_b37;
                                v57 = v56->f0x98_f32;
                                v58 = f32_max_x86(v57 - (v26 + v24), 0.01f);
                                if ((*(uint8_t *)v30 & 2) == 0) {
                                    v59 = ((v28 - v22) * v27 + v24) / v58;
                                    v60 = ((as_f32((uint32_t)v29) - v22) * v27 + v24) / v58;
                                    v61 = ((int32_t)f32_to_i32_nearest(v60 + v60 - 0.5f) >> 1) - ((int32_t)f32_to_i32_nearest(v59 + v59 - 0.5f) >> 1);
                                    if (v61 >= 1) {
                                        v62 = local_124;
                                        local_d0 = (uint64_t)v56;
                                        v63 = (uint32_t)v61;
                                        do {
                                            v64 = *(uint64_u *)&g_1424fc5e8;
                                            local_120 = this->f0xf8_64;
                                            v65 = this->f0x110_32 & 1;
                                            local_10c = as_u32(v57 - v26 + 0.0001f);
                                            local_100 = v65;
                                            v66 = (void *)v2->f0x0_64;
                                            local_118 = v62;
                                            local_114 = v21;
                                            local_108 = 1;
                                            v67 = *(uint64_u *)(v66 + 536);
                                            local_104 = 1;
                                            ((fn_t)v67)(v2, sub_1403a9c70(v2, v64, 0), &local_120, 0) /* likely */;
                                            v68 = *(uint64_u *)&g_1424fc5e8;
                                            local_120 = this->f0xf8_64;
                                            v69 = this->f0x110_32 & 1;
                                            local_10c = as_u32(v24);
                                            local_100 = v69;
                                            v70 = (void *)v2->f0x0_64;
                                            local_118 = v62;
                                            local_114 = v21;
                                            local_108 = 0;
                                            v71 = *(uint64_u *)(v70 + 536);
                                            local_104 = 1;
                                            ((fn_t)v71)(v2, sub_1403a9c70(v2, v68, 0), &local_120, 0) /* likely */;
                                            v63 = v63 - 1;
                                        } while (v63 != 0);
                                        v18 = (struct s_140723e90_33 *)local_d8;
                                        v15 = local_e0;
                                        v56 = (struct s_140723e90_37 *)local_d0;
                                    }
                                }
                                v72 = fmodf(insert128(v29, as_u32((as_f32((uint32_t)v29) - v22) * v27), 0, 32), v58) /* likely */;
                                v73 = (void *)v18 + v15;
                                v74 = as_f32((uint32_t)v72) + v24;
                                if ((*(uint8_t *)(v73 + 24) & 2) != 0) {
                                    v75 = *(float_u *)(v73 + 12);
                                    v74 = v56->f0x98_f32 - (v75 + *(float_u *)(v73 + 16)) - (v74 - v75) + v75;
                                }
                                v76 = this->f0x110_32;
                                v77 = local_124;
                                v78 = *(uint64_u *)&g_1424fc5e8;
                                local_120 = this->f0xf8_64;
                                local_100 = v76 & 1;
                                local_114 = v21;
                                local_108 = ~(v76 >> 1) & 1;
                                v79 = (void *)v2->f0x0_64;
                                local_10c = as_u32(v74);
                                local_118 = v77;
                                local_104 = 1;
                                v80 = *(uint64_u *)(v79 + 536);
                                ((fn_t)v80)(v2, sub_1403a9c70(v2, v78, 0), &local_120, 0) /* likely */;
                                v14 = local_f8;
                                v45 = v77;
                                v8 = local_128;
                                goto L_b42;
                            continue_b37:
                                v54 = v54 - 1;
                            } while (v54 > -1);
                            v16 = local_124;
                        }
                        v81 = this->f0x110_32;
                        v82 = *(uint64_u *)&g_1424fc5e8;
                        local_120 = this->f0xf8_64;
                        local_100 = v81 & 1;
                        local_108 = ~(v81 >> 1) & 1;
                        v83 = (void *)v2->f0x0_64;
                        local_114 = v21;
                        local_118 = v16;
                        local_104 = 1;
                        v84 = *(uint64_u *)(v83 + 536);
                        local_10c = as_u32((as_f32((uint32_t)v29) - v22) * v27 + v24);
                        ((fn_t)v84)(v2, sub_1403a9c70(v2, v82, 0), &local_120, 0) /* likely */;
                        v14 = local_f8;
                        v8 = local_128;
                        v45 = local_124;
                    }
                L_b42:
                    if (v14 >= (int64_t)local_f0) goto continue_b23;
                    v85 = v15 + this->f0x100_64;
                    v86 = (void *)(v85 + 52);
                    v87 = (void *)(v85 + 40);
                    v88 = *(float_u *)v87;
                    if ((*(uint8_t *)v86 & 2) != 0) {
                        v89 = (struct s_140723e90_38 *)sub_140706d20(this, *(uint64_u *)(v85 + 32));
                        if (v89 != NULL) {
                            v90 = *(float_u *)v87;
                            v88 = v89->f0x98_f32 - (v90 + *(float_u *)(v85 + 44)) - (v88 - v90) + v90;
                        }
                    }
                    v91 = *(uint64_u *)(v85 + 32);
                    if (v91 == 0) {
                        v8 = local_128;
                        goto continue_b23;
                    }
                    local_120 = this->f0xf8_64;
                    v92 = *(uint32_u *)v86;
                    local_118 = v45;
                } else {
                    v88 = v18->f0xc_f32;
                    if ((v18->f0x18_8 & 2) != 0) {
                        v93 = (struct s_140723e90_34 *)sub_140706d20(this, v18->f0x4_64);
                        if (v93 != NULL) {
                            v94 = v18->f0xc_f32;
                            v88 = v93->f0x98_f32 - (v94 + v18->f0x10_f32) - (v88 - v94) + v94;
                        }
                        v16 = local_124;
                        v8 = local_128;
                    }
                    v91 = v18->f0x4_64;
                    if (v91 == 0) goto continue_b23;
                    local_120 = this->f0xf8_64;
                    v92 = v18->f0x18_32;
                    local_118 = v16;
                }
                v95 = *(uint64_u *)&g_1424fc5e8;
                local_104 = v92 & 1;
                v96 = this->f0x110_32 & 1;
                local_114 = v91;
                local_100 = v96;
                v97 = (void *)v2->f0x0_64;
                local_10c = as_u32(v88);
                local_108 = 0;
                v98 = *(uint64_u *)(v97 + 536);
                ((fn_t)v98)(v2, sub_1403a9c70(v2, v95, 0), &local_120, 0) /* likely */;
                v8 = local_128;
            continue_b23:
                v16 = local_124;
                v99 = v8 + 1;
                v17 = local_e8;
                v14 = v14 + 1;
                v15 = v15 + 28;
                local_128 = v99;
                local_f8 = v14;
                local_e0 = v15;
                v8 = v99;
            } while (v14 <= (int64_t)local_f0);
            a3 = *(ptr_u *)shadow_2;
            a3->f0x60_32 = a2;
            return;
        }
    }
    sub_140708570(this, a2, &local_e8, shadow_2, &local_128);
    v100 = local_e8;
    if (v100 != 0) {
        v101 = this->f0xf8_64;
        v102 = *(uint32_u *)shadow_2;
        v103 = *(uint64_u *)&g_1424fc5e8;
        local_114 = v100;
        v104 = local_128;
        local_108 = 0;
        local_120 = v101;
        v105 = local_124;
        local_104 = v104 != 0;
        v106 = this->f0x110_32 & 1;
        local_118 = v105;
        local_100 = v106;
        v107 = (void *)v2->f0x0_64;
        local_10c = v102;
        v108 = *(uint64_u *)(v107 + 536);
        ((fn_t)v108)(v2, sub_1403a9c70(v2, v103, 0), &local_120, 0) /* likely */;
    }
    a3->f0x60_32 = a2;
    return;
}
