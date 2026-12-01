/* class_141d30380::vf25 @ 0x140ad3770
 * name: class_141d30380::vf25 (vtable); C name class_141d30380__vf25
 * 2002 bytes, 55 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad37e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad3835 sub_1402d7bd0
 *   0x140ad3850 sub_140324c10
 *   0x140ad386c memset (import)
 *   0x140ad3897 sub_1402d7bd0
 *   0x140ad38b3 sub_140324c10
 *   0x140ad38d0 memset (import)
 *   0x140ad3c4c sub_140abb5a0
 *   0x140ad3d46 sub_140abb5a0
 *   0x140ad3ea3 memset (import)
 *   0x140ad3edb sub_140324820
 *   0x140ad3ee9 sub_140324820
 * structure: 31 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 25, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 25 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 25 of 0x141d30380 vtable_141d30380 [code]
 *   slot 25 of 0x141d30540 vtable_141d30540 [code]
 *   slot 25 of 0x141d30700 vtable_141d30700 [code]
 *   slot 25 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 25 of 0x141d39258 vtable_141d39258 [code]
 *   slot 25 of 0x141d39418 vtable_141d39418 [code]
 *   slot 25 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 25 of 0x141d39798 vtable_141d39798 [code]
 *   slot 25 of 0x141d39978 vtable_141d39978 [code]
 *   slot 25 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf25(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5c6, through class_141d30380::vf25
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd9c1, through class_141d308c0::vf25
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32 */

struct s_140ad3770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3770_32) == 212, "");

struct s_140ad3770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3770_33) == 128, "");

struct s_140ad3770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3770_34) == 208, "");

struct s_140abb5a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ad3770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3770_35) == 208, "");

// 0x140ad3770 class_141d30380__vf25 (2002 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf25(struct class_141d30380 *this, float a2)
{
    struct s_140ad3770_32 *v1;
    int32_t v2, v5, v15, v26, v31, v36, v48, v50;
    bool v3, v6;
    struct s_140ad3770_34 *v4;
    void *v7, *v8, *v12, *v25, *v27, *v51, *v53, *v79, *v81, *v82, *v85, *v88, *v104, *v106;
    uint64_t v9, v10, v11, v14, v23, v28, v34, v37, v54, v56, v58, v78, v80, v86, v91, v109, v113;
    int64_t v13, v32, v33, v38, v83, v84;
    uint32_t v16, v17, v18, v19, v20, v21, v22, v24, v29, v30, v55, v57, v59;
    struct s_140abb5a0_1 *v35, *v49;
    float v39, v40, v41, v42, v43, v44, v45, v46, v47, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v87, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v105, v107, v108, v110, v111, v112;
    uint8_t v52;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ad3770_32 *)this->f0x20_64;
    local_148 = (uint64_t)v1;
    v2 = v1->f0xd0_32;
    v3 = v2 < 1;
    if (v3) {
        return;
    }
    v4 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    local_168 = 0;
    local_15c = 0;
    v5 = v2 + 1;
    local_160 = v5;
    v6 = v5 < 1;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v9 = sub_1402d7bd0((uint32_t)v5, 0, 12);
        local_15c = v9;
        if ((int32_t)v9 < 1) {
            v7 = NULL;
            v8 = NULL;
        } else {
            v7 = (void *)sub_140324c10(0, (uint32_t)(v9 * 3) << 2, 8) /* likely */;
            local_168 = (uint64_t)v7;
            v8 = v7;
        }
    }
    memset(v7, 0, (int64_t)v5 * 12) /* likely */;
    shadow_2 = 0;
    local_158 = 0;
    local_14c = 0;
    local_150 = v5;
    if (v6) {
        v10 = 0;
    } else {
        v11 = sub_1402d7bd0((uint32_t)v5, 0, 4);
        local_14c = v11;
        if ((int32_t)v11 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v11 << 2), 8) /* likely */;
            shadow_2 = v10;
            local_158 = v10;
        }
    }
    memset(v10, 0, (int64_t)v5 << 2) /* likely */;
    local_170 = v2;
    if (v3) {
        v12 = (void *)shadow_2;
    } else {
        v13 = 0;
        do {
            v14 = *(uint64_u *)(v4->f0xc8_64 + (v13 << 3));
            v15 = this->f0xb0_32;
            if (v15 != 0) {
                v16 = (0x9e3779b9 - (uint32_t)v14) ^ ((uint32_t)v14 << 8);
                v17 = -(uint32_t)(v16 + v14) ^ (v16 >> 13);
                v18 = ((uint32_t)v14 - v17 - v16) ^ (v17 >> 12);
                v19 = (v16 - v18 - v17) ^ (v18 << 16);
                v20 = (v17 - v19 - v18) ^ (v19 >> 5);
                v21 = (v18 - v20 - v19) ^ (v20 >> 3);
                v22 = (v21 << 10) ^ (v19 - v21 - v20);
                v23 = this->f0xa8_64;
                v24 = *(uint32_u *)(((v23 == 0 ? (uint64_t)this + 160 : 0) | v23) + ((((int32_t)(v20 - v22 - v21) ^ ((uint64_t)v22 >> 15)) & ((int64_t)v15 - 1)) << 2));
                v25 = (void *)this->f0x68_64;
                v26 = v24;
                while (v26 != -1) {
                    v27 = v25 + (int64_t)v26 * 24;
                    if (*(uint64_u *)v27 != v14) goto continue_140ad39c0;
                    v28 = v27 == NULL ? 0 : (uint64_t)v27 + 8;
                    if (v28 == 0) break;
                    v29 = *(uint32_u *)v28;
                    goto continue_b17;
                continue_140ad39c0:
                    v30 = *(uint32_u *)(v27 + 16);
                    v26 = v30;
                }
            }
            v29 = 0;
        continue_b17:
            v12 = (void *)shadow_2;
            *(uint32_u *)(v12 + (v13 << 2)) = v29;
            v13 = v13 + 1;
        } while (v13 < v2);
    }
    v31 = this->f0x124_32 - 1;
    local_178 = v31;
    if (v31 >= 0) {
        shadow_0 = v5;
        v32 = v31;
        v33 = v2;
        do {
            v34 = (int32_t)(*(uint16_u *)(this->f0x60_64 + (v32 << 1)) * this->f0x120_32) + this->f0x58_64;
            shadow_3 = v34;
            if ((*(uint8_t *)(v34 + 92) & 1) != 0) goto continue_b49;
            *(uint32_u *)local_188 = 0;
            *(uint32_u *)&local_188[4] = 0;
            local_180 = 0;
            *(uint32_u *)local_198 = 0;
            *(uint32_u *)&local_198[4] = 0;
            local_190 = 0;
            *(uint32_u *)local_1a8 = 0;
            *(uint32_u *)&local_1a8[4] = 0;
            local_1a0 = 0;
            local_118 = 0x3f800000;
            local_108 = 0x3f80000000000000;
            local_f8 = u128(0x3f800000, 0x0);
            local_e8 = u128(0x3f80000000000000, 0x0);
            if (v33 < 1) {
                v35 = NULL;
                v36 = 0;
                v37 = 0;
            } else {
                v38 = 0;
                v39 = 0.0f;
                v40 = 0.0f;
                v41 = 0.0f;
                v42 = 0.0f;
                v43 = 0.0f;
                v44 = 0.0f;
                v45 = 0.0f;
                v46 = 0.0f;
                v47 = 0.0f;
                v48 = 0;
                v49 = NULL;
                v37 = 0;
                v36 = 0;
                v35 = NULL;
                do {
                    v50 = *(uint32_u *)(v12 + (v38 << 2));
                    v51 = *(ptr_u *)(*(uint64_u *)(local_148 + 200) + (v38 << 3));
                    if ((*(uint8_t *)(v51 + 96) & 0x40) == 0 || v50 == 0) goto continue_b37;
                    v35 = (struct s_140abb5a0_1 *)(v34 + v50);
                    v52 = *(uint8_t *)(v51 + 120);
                    if (v52 != 0) {
                        if (v52 != 1) {
                            if (v52 == 2) {
                                if (v48 >= 1) {
                                    sub_140abb5a0(this, v49, local_188, local_198, local_1a8, a2, &local_140, &local_118);
                                    v53 = v8 + v37 * 12;
                                    *(uint64_u *)v53 = local_140;
                                    *(uint32_u *)(v53 + 8) = local_138;
                                    v33 = local_170;
                                    v12 = (void *)shadow_2;
                                    v34 = shadow_3;
                                    v37 = v37 + 1;
                                    v36 = v36 + 1;
                                }
                                v54 = *(uint64_u *)((void *)v35 + 12);
                                v55 = *(uint32_u *)((void *)v35 + 20);
                                local_180 = v55;
                                v56 = *(uint64_u *)((void *)v35 + 24);
                                v57 = *(uint32_u *)((void *)v35 + 32);
                                local_190 = v57;
                                v58 = *(uint64_u *)((void *)v35 + 48);
                                v59 = *(uint32_u *)((void *)v35 + 56);
                                local_1a0 = v59;
                                *(uint64_u *)local_188 = v54;
                                v39 = *(float_u *)local_188;
                                *(uint64_u *)local_198 = v56;
                                v42 = *(float_u *)local_198;
                                *(uint64_u *)local_1a8 = v58;
                                v40 = as_f32((uint32_t)(v54 >> 32));
                                v41 = as_f32(v55);
                                v43 = as_f32((uint32_t)(v56 >> 32));
                                v44 = as_f32(v57);
                                v45 = *(float_u *)local_1a8;
                                v46 = as_f32((uint32_t)(v58 >> 32));
                                v47 = as_f32(v59);
                            }
                        } else {
                            v60 = v39 * *(float_u *)((void *)v35 + 12);
                            *(float_u *)local_188 = v60;
                            v61 = v40 * *(float_u *)((void *)v35 + 16);
                            *(float_u *)&local_188[4] = v61;
                            v62 = v41 * *(float_u *)((void *)v35 + 20);
                            local_180 = as_u32(v62);
                            v63 = v42 * *(float_u *)((void *)v35 + 24);
                            *(float_u *)local_198 = v63;
                            v64 = v43 * *(float_u *)((void *)v35 + 28);
                            *(float_u *)&local_198[4] = v64;
                            v65 = v44 * *(float_u *)((void *)v35 + 32);
                            local_190 = as_u32(v65);
                            v66 = v45 * *(float_u *)((void *)v35 + 48);
                            *(float_u *)local_1a8 = v66;
                            v67 = v46 * *(float_u *)((void *)v35 + 52);
                            *(float_u *)&local_1a8[4] = v67;
                            v68 = v47 * *(float_u *)((void *)v35 + 56);
                            local_1a0 = as_u32(v68);
                            v39 = v60;
                            v40 = v61;
                            v41 = v62;
                            v42 = v63;
                            v43 = v64;
                            v44 = v65;
                            v45 = v66;
                            v46 = v67;
                            v47 = v68;
                        }
                    } else {
                        v69 = v39 + *(float_u *)((void *)v35 + 12);
                        *(float_u *)local_188 = v69;
                        v70 = v40 + *(float_u *)((void *)v35 + 16);
                        *(float_u *)&local_188[4] = v70;
                        v71 = v41 + *(float_u *)((void *)v35 + 20);
                        local_180 = as_u32(v71);
                        v72 = v42 + *(float_u *)((void *)v35 + 24);
                        *(float_u *)local_198 = v72;
                        v73 = v43 + *(float_u *)((void *)v35 + 28);
                        *(float_u *)&local_198[4] = v73;
                        v74 = v44 + *(float_u *)((void *)v35 + 32);
                        local_190 = as_u32(v74);
                        v75 = v45 + *(float_u *)((void *)v35 + 48);
                        *(float_u *)local_1a8 = v75;
                        v76 = v46 + *(float_u *)((void *)v35 + 52);
                        *(float_u *)&local_1a8[4] = v76;
                        v77 = v47 + *(float_u *)((void *)v35 + 56);
                        local_1a0 = as_u32(v77);
                        v39 = v69;
                        v40 = v70;
                        v41 = v71;
                        v42 = v72;
                        v43 = v73;
                        v44 = v74;
                        v45 = v75;
                        v46 = v76;
                        v47 = v77;
                    }
                    v48 = v48 + 1;
                    v49 = v35;
                continue_b37:
                    v38 = v38 + 1;
                } while (v38 < v33);
            }
            v78 = *(int32_u *)(v12 + (v33 << 2) - 4);
            if (v35 != NULL) {
                sub_140abb5a0(this, v35, local_188, local_198, local_1a8, a2, &local_130, &local_118);
                v79 = v8 + v37 * 12;
                *(uint64_u *)v79 = local_130;
                *(uint32_u *)(v79 + 8) = local_128;
                v36 = v36 + 1;
            }
            v80 = shadow_3 + v78;
            if (v80 != 0) {
                v81 = (void *)(v80 + 12);
                *(uint64_u *)v81 = 0;
                v82 = (void *)(v80 + 20);
                *(uint32_u *)v82 = 0;
                v83 = v36;
                if (v36 < 4) {
                    v84 = 0;
                } else {
                    v85 = (void *)(v80 + 16);
                    v86 = ((uint64_t)(v83 - 4) >> 2) + 1;
                    v87 = *(float_u *)v81;
                    v88 = v8 + 20;
                    v89 = *(float_u *)v85;
                    v90 = *(float_u *)v82;
                    v91 = v86;
                    do {
                        v92 = v87 + *(float_u *)(v88 - 20);
                        *(float_u *)v81 = v92;
                        v93 = v89 + *(float_u *)(v88 - 16);
                        *(float_u *)v85 = v93;
                        v94 = v90 + *(float_u *)(v88 - 12);
                        *(float_u *)v82 = v94;
                        v95 = v92 + *(float_u *)(v88 - 8);
                        *(float_u *)v81 = v95;
                        v96 = v93 + *(float_u *)(v88 - 4);
                        *(float_u *)v85 = v96;
                        v97 = v94 + *(float_u *)v88;
                        *(float_u *)v82 = v97;
                        v98 = v95 + *(float_u *)(v88 + 4);
                        *(float_u *)v81 = v98;
                        v99 = v96 + *(float_u *)(v88 + 8);
                        *(float_u *)v85 = v99;
                        v100 = v97 + *(float_u *)(v88 + 12);
                        *(float_u *)v82 = v100;
                        v101 = v98 + *(float_u *)(v88 + 16);
                        *(float_u *)v81 = v101;
                        v102 = v99 + *(float_u *)(v88 + 20);
                        *(float_u *)v85 = v102;
                        v103 = v100 + *(float_u *)(v88 + 24);
                        *(float_u *)v82 = v103;
                        v87 = v101;
                        v88 = v88 + 48;
                        v89 = v102;
                        v90 = v103;
                        v91 = v91 - 1;
                    } while (v91 != 0);
                    v84 = v86 << 2;
                }
                if (v84 < v83) {
                    v104 = (void *)(v80 + 16);
                    v105 = *(float_u *)v81;
                    v106 = v8 + ((v84 + ((v84 + 1) << 1)) << 2);
                    v107 = *(float_u *)v104;
                    v108 = *(float_u *)v82;
                    v109 = v83 - v84;
                    do {
                        v110 = v105 + *(float_u *)(v106 - 8);
                        *(float_u *)v81 = v110;
                        v111 = v107 + *(float_u *)(v106 - 4);
                        *(float_u *)v104 = v111;
                        v112 = v108 + *(float_u *)v106;
                        *(float_u *)v82 = v112;
                        v105 = v110;
                        v106 = v106 + 12;
                        v107 = v111;
                        v108 = v112;
                        v109 = v109 - 1;
                    } while (v109 != 0);
                }
                memset(v8, 0, (int64_t)(int32_t)shadow_0 * 12, v84) /* likely */;
            }
        continue_b49:
            v32 = local_178 - 1;
            local_178 = v32;
            v33 = local_170;
            v12 = (void *)shadow_2;
        } while (v32 > -1);
    }
    v113 = shadow_2;
    if (v113 != 0) {
        sub_140324820(v113) /* likely */;
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
