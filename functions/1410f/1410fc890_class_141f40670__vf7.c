/* class_141f40670::vf7 @ 0x1410fc890
 * name: class_141f40670::vf7 (vtable); C name class_141f40670__vf7
 * 2674 bytes, 127 blocks, 681 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fc8cd sub_1410fdaa0
 *   0x1410fc966 __chkstk
 *   0x1410fc998 sub_1410fc2c0
 *   0x1410fca47 sub_1410fbf70
 *   0x1410fcb88 memset (import)
 *   0x1410fcbeb (indirect)
 *   0x1410fcc16 (indirect)
 *   0x1410fcc8c sub_1411025c0
 *   0x1410fce47 (indirect)
 *   0x1410fce76 sub_1410db9b0
 *   0x1410fcea5 sub_1410fef00
 *   0x1410fcf5d memcpy (import)
 *   0x1410fcfa3 (indirect)
 *   0x1410fcfe8 sub_1410db9b0
 *   0x1410fd05c sub_1410db9b0
 *   0x1410fd099 sub_1410cc420
 *   0x1410fd0ff (indirect)
 *   0x1410fd22b memcpy (import)
 * structure: 62 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1410fcd2a
 *   warning[unlifted-instruction] at 0x1410fcd59
 *   warning[unlifted-instruction] at 0x1410fcd86
 *   warning[unlifted-instruction] at 0x1410fcdb7
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * class: class_141f40670 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i64@rax class_141f40670__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fc890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_1) == 20, "");

struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x24_32, f0x28_32, f0x2c_32, f0x40_32, f0x44_32, f0x48_32, f0x48_64, f0x4c_32, f0x50_32, f0x60_32, f0x64_32, f0x68_32, f0x7c_32, f0x80_32, f0x84_64, … (33 in all) */

struct s_1410fc890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_32) == 36, "");

struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x10_16 */

struct s_1410fc890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_33) == 40, "");

struct s_1410fc890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_34) == 20, "");

struct s_1410fc890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_35) == 20, "");

struct s_1410fc890_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_36) == 4, "");

struct s_1410fc890_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_37) == 20, "");

struct s_1410fc890_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_38) == 44, "");

struct s_1410fc890_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc890_39) == 20, "");

// 0x1410fc890 class_141f40670__vf7 (2674 bytes)
// likely: the result (heuristic)
uint64_t class_141f40670__vf7(struct class_141f40670 *this, struct s_1410fc890_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v6, v7, v8, v9, v14, v17, v22, v32, v33, v45, v46, v49, v50, v51, v52, v54, v59, v62,
        v63, v64, v67, v70, v73, v93, v98, v105, v106, v114, v115, v117, v119, v122, v130, v141;
    uint32_t v2, v3, v4, v18, v20, v23, v24, v25, v27, v28, v29, v31, v34, v35, v36, v37, v38, v39, v40,
        v42, v44, v53, v56, v61, v68, v71, v76, v80, v81, v85, v86, v87, v88, v91, v92, v94, v99, v100,
        v107, v109, v112, v120, v123, v125, v126, v127, v132, v133, v136, v137, v138, v139, v140, v142,
        v143, v144, v145, v146, v147, v148;
    uint8_t v5, v41, v60, v65, v77, v84;
    uint16_t v10, v16, v30, v43, v149;
    struct s_1410fc890_32 *v11, *v150;
    void *v12, *v13, *v48, *v58, *v69, *v72, *v74, *v75, *v79, *v95, *v116, *v121, *v124, *v131;
    struct s_1410fc890_33 *v15;
    struct s_1410fc890_39 *v19;
    struct s_1410fc890_35 *v21;
    struct s_1410fc890_34 *v26;
    struct class_141f41080 *v47, *v66, *v118;
    struct s_1410fc890_36 *v55, *v78;
    bool v57, v96;
    uint128_t v82, v83, v89, v90, v101, v102, v103, v104, v108, v110, v111, v113, v128, v129;
    int16_t v97;
    struct s_1410fc890_37 *v134;
    struct s_1410fc890_38 *v135;
    uint8_t local_f8[64];
    uint64_t local_b8;
    uint8_t local_b0[4];
    uint8_t local_ac[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint16_t local_60;
    uint16_t local_5e;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = this->f0x10_64;
    local_58 = xmm6;
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_1410fdaa0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint64_u *)local_ac = 43;
    *(uint32_u *)local_b0 = 0;
    local_b8 = 0;
    local_78 = (uint64_t)&this->f0xd8_64;
    if (this->f0xd8_64 != 0) {
        this->f0xfc_64 = 0;
        if (a2->f0xc_32 != 17) {
            v2 = this->f0xec_32;
            v3 = this->f0xf4_32;
            v4 = this->f0x108_32;
            if (v2 - v3 + this->f0x104_32 < v4) {
                this->f0x104_32 = v4 - v2 + v3;
            }
        }
    }
    if (this->f0x48_32 != 0) {
        v5 = this->f0xac_32;
    } else {
        v5 = this->f0xb0_32;
    }
    v6 = v5;
    v7 = v6 << 3;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_f8 - (v8 & 0xfffffffffffffff0);
    local_98 = v9 + 64;
    v10 = *(uint16_u *)(this->f0x10_64 + 16);
    local_8c = v10;
    v11 = (void *)this + 216;
    v12 = (void *)this + 240;
    v13 = (void *)this + 228;
    v14 = v10;
    for (;;) {
        sub_1410fc2c0(v11, a2);
        v15 = (void *)this + 216;
        v16 = *(uint16_u *)&local_ac[4];
        v17 = *(uint16_u *)&local_ac[6];
        for (;;) {
            v18 = this->f0xa0_32;
            if (v15->f0x0_64 == 0) {
                if (v15->f0x20_32 != 43) {
                    v19 = (struct s_1410fc890_39 *)shadow_1;
                    v19->f0x0_64 = local_b8;
                    v19->f0x8_32 = *(uint32_u *)local_b0;
                    v20 = *(uint32_u *)local_ac;
                    v19->f0xc_32 = v20;
                    v19->f0x10_16 = v16;
                    v19->f0x12_16 = v17;
                    v15->f0x20_32 = 43;
                    return v20;
                }
                v21 = (struct s_1410fc890_35 *)shadow_1;
                v22 = v21->f0x0_64;
                v16 = v21->f0x10_16;
                v17 = v21->f0x12_16;
                *(uint32_u *)local_b0 = v21->f0x8_32;
                *(uint32_u *)local_ac = v21->f0xc_32;
                local_b8 = v22;
            } else {
                v23 = v15->f0x14_32;
                v24 = *(uint32_u *)v12;
                v25 = v23 - v24;
                v26 = (struct s_1410fc890_34 *)shadow_1;
                v27 = *(uint32_u *)v13;
                v28 = v26->f0xc_32;
                if (v28 != 45) {
                    if (v28 != 17) break;
                    v29 = v15->f0x24_32;
                    v30 = v26->f0x12_16;
                    if (v25 >= v27) {
                        *(uint32_u *)local_ac = v29 < v30 ? (uint32_t)45 : 17;
                        v17 = v27;
                    } else {
                        if (v29 < v30 || (v23 == v24 && v18 == 0)) break;
                        v31 = v27 - v25;
                        if (v15->f0x1c_32 + v15->f0x8_32 - v23 < v31) break;
                        if (v18 == 0) {
                            sub_1410fbf70(v15, v31);
                            *(uint32_u *)local_ac = 17;
                            v15 = (void *)this + 216;
                            v17 = v27;
                        } else {
                            *(uint32_u *)local_ac = 17;
                            v17 = v25;
                        }
                    }
                } else {
                    if (v25 < v27) break;
                    *(uint32_u *)local_ac = v28;
                    v17 = v27;
                }
                v32 = v15->f0x0_64;
                v33 = v15->f0x18_32 % v15->f0x8_32 * v15->f0x10_32;
                v16 = v15->f0xc_16;
                *(uint32_u *)local_b0 = v26->f0x8_32;
                local_b8 = v32 + (v33 << 2);
            }
            v34 = *(uint32_u *)local_ac;
            *(uint16_u *)&local_ac[6] = v17;
            *(uint16_u *)&local_ac[4] = v16;
            if (v34 != 46) {
                v35 = this->f0xa8_32;
                if (v34 != 17) {
                    this->f0xa0_32 = 0xffffffff;
                } else {
                    v36 = this->f0xa0_32;
                    if (v36 != 0 || (uint16_t)v17 != 0) {
                        if (v36 == -1 || (uint16_t)v17 != 0) {
                            v37 = v35;
                            this->f0xa4_32 = v35;
                        } else {
                            v38 = this->f0xa4_32;
                            if (v35 <= v38) {
                                v37 = v36;
                            } else {
                                v37 = v36 - v38 + v35;
                                this->f0xa4_32 = v35;
                            }
                        }
                        v39 = v16;
                        v40 = v39 - (uint16_t)v17;
                        v41 = *(uint8_t *)local_b0;
                        v42 = v37 - (v37 >= v40 ? v40 : v37);
                        this->f0xa0_32 = v42;
                        v43 = (uint16_t)v17 < v16 ? (uint16_t)v17 : v16;
                        if (v16 == v43) {
                            v44 = v42;
                        } else {
                            if (v41 == 0) {
                                v44 = v42;
                            } else {
                                v45 = 0;
                                v46 = v41;
                                do {
                                    memset(local_b8 + ((v16 * v45 + v43) << 2), 0, (uint64_t)(v39 - v43) << 2) /* likely */;
                                    v16 = *(uint16_u *)&local_ac[4];
                                    v45 = v45 + 1;
                                    v46 = v46 - 1;
                                } while (v46 != 0);
                                v44 = this->f0xa0_32;
                                v14 = local_8c;
                                v15 = (void *)this + 216;
                            }
                            *(uint16_u *)&local_ac[6] = v16;
                            v17 = v16;
                        }
                        if (v44 != 0) {
                            *(uint32_u *)local_ac = 45;
                        }
                    }
                }
                local_90 = (uint16_t)v17;
                if ((uint16_t)v17 != 0) {
                    v47 = (struct class_141f41080 *)this->f0x10_64;
                    v48 = *(ptr_u *)this->f0x118_64;
                    v49 = v47->vt->vf6__purecall(v47) /* likely */;
                    v50 = this->f0x118_64;
                    v51 = v9 + 32;
                    *(uint32_u *)v51 = 871;
                    v52 = ((fn_t)*(uint64_u *)(v48 + 24))(v50, (v6 * v16) << 2, (uint32_t)v49, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 871) /* likely */;
                    local_80 = v52;
                    if (v52 != 0) {
                        if (this->f0x48_32 != 0) {
                            v53 = this->f0xac_32;
                            local_84 = v53 & 0x210000;
                            v54 = ((uint64_t)(v53 >> 14) & 0xffffffffffffff00) | (((uint8_t)(v53 >> 14) & 1) | 2);
                            local_88 = v54;
                            *(uint8_t *)shadow_3 = v54 + 2;
                            v55 = (struct s_1410fc890_36 *)this->f0x98_64;
                            if (v55 == NULL || v55->f0x0_32 == 0) {
                                *(uint8_t *)shadow_2 = 0;
                                local_a0 = 0;
                                v56 = 0;
                            } else {
                                *(uint8_t *)shadow_2 = 1;
                                local_a0 = 0;
                                v56 = 0;
                            }
                            for (;;) {
                                v57 = v5 == 0;
                                if (!v57) {
                                    v58 = (void *)local_98;
                                    v59 = local_80;
                                    v17 = v56;
                                    v60 = 0;
                                    v61 = 0;
                                    do {
                                        v62 = v60;
                                        v63 = v61 * (uint32_t)v14;
                                        v64 = local_b8 + ((*(uint16_u *)&local_ac[4] * v62 + v17) << 2);
                                        *(uint64_u *)(v58 + (v62 << 3)) = v64;
                                        memcpy((v63 << 2) + v59, v64, (uint32_t)(v14 << 2), v63) /* likely */;
                                        v65 = v60 + 1;
                                        v60 = v65;
                                        v61 = v65;
                                    } while (v60 < v5);
                                    this = (struct class_141f40670 *)shadow_0;
                                    v54 = local_88;
                                }
                                v66 = (struct class_141f41080 *)this->f0x10_64;
                                v67 = this->f0xc0_64;
                                v68 = this->f0x4c_32;
                                v48 = (void *)local_98;
                                v69 = (void *)(uint64_t)v66->vt;
                                v70 = v9 + 40;
                                *(uint64_u *)v70 = v67;
                                *(uint32_u *)v51 = v68;
                                ((struct class_141f41080_vtbl *)v69)->vf7__purecall(v66, v48, (uint32_t)v14, v6, v68, v67) /* likely */;
                                v17 = (v17 & 0xffffffffffffff00) | 0;
                                if (!v57) {
                                    v71 = 0;
                                    do {
                                        v72 = (void *)this->f0x90_64;
                                        v73 = (uint8_t)v17;
                                        v74 = *(ptr_u *)(v48 + (v73 << 3));
                                        if (v72 != NULL) {
                                            v75 = v72 + v73 * 24;
                                            if (*(uint32_u *)v75 != 0) {
                                                sub_1410db9b0(v75, v74, (uint32_t)v14);
                                            }
                                        }
                                        if (*(uint8_t *)shadow_2 == 0) goto continue_1410fd061;
                                        v76 = local_84;
                                        if (v76 == 0) goto continue_1410fd061;
                                        if ((uint8_t)v17 != (uint8_t)v54) {
                                            if (v71 != (uint32_t)(uint8_t)v54 + 1) {
                                                if (v76 != 0x210000) goto continue_1410fd061;
                                                v77 = *(uint8_t *)shadow_3;
                                                if ((uint8_t)v17 != v77) {
                                                    if (v71 != (uint32_t)v77 + 1) goto continue_1410fd061;
                                                    v78 = (struct s_1410fc890_36 *)(this->f0x98_64 + 72);
                                                } else {
                                                    v78 = (struct s_1410fc890_36 *)(this->f0x98_64 + 48);
                                                }
                                            } else {
                                                v78 = (struct s_1410fc890_36 *)(this->f0x98_64 + 24);
                                            }
                                        } else {
                                            v78 = (struct s_1410fc890_36 *)this->f0x98_64;
                                        }
                                        sub_1410db9b0(v78, v74, (uint32_t)v14);
                                    continue_1410fd061:
                                        v79 = (void *)local_80;
                                        v80 = this->f0x40_32;
                                        v81 = this->f0x7c_32;
                                        v82 = this->f0x44_32;
                                        v83 = this->f0x80_32;
                                        *(uint32_u *)(v9 + 48) = v14;
                                        *(uint32_u *)v70 = v80;
                                        *(uint32_u *)v51 = v81;
                                        sub_1410cc420(v74, v79 + ((uint64_t)((uint32_t)v14 * v71) << 2), v83, v82, v81, v80, (uint32_t)v14);
                                        v48 = (void *)local_98;
                                        v84 = (uint8_t)v17 + 1;
                                        v17 = (v17 & 0xffffffffffffff00) | v84;
                                        v71 = v84;
                                    } while (v84 < v5);
                                }
                                v85 = local_a0 + (uint32_t)v14;
                                local_a0 = v85;
                                if (v85 >= local_90) break;
                                v56 = v85;
                            }
                        } else {
                            v86 = this->f0x2c_32;
                            v87 = this->f0x68_32;
                            v88 = this->f0xb0_32;
                            v89 = this->f0x24_32;
                            v90 = this->f0x60_32;
                            *(uint32_u *)(v9 + 56) = v86;
                            v91 = this->f0x28_32;
                            *(uint32_u *)(v9 + 48) = v87;
                            v92 = this->f0x64_32;
                            local_68 = v88;
                            v93 = v9 + 40;
                            *(uint32_u *)v93 = v91;
                            *(uint32_u *)v51 = v92;
                            local_64 = 43;
                            local_70 = v52;
                            local_60 = v17;
                            local_5e = v17;
                            sub_1411025c0(&local_b8, &local_70, v90, v89, v92, v91, v87, v86);
                            v94 = 0;
                            do {
                                v95 = (void *)local_98;
                                v96 = v5 == 0;
                                if (!v96) {
                                    v97 = local_60;
                                    v98 = local_70;
                                    if (v5 < 8 || *(int32_u *)&g_1423a8898 < 6) {
                                        v99 = 0;
                                    } else {
                                        v100 = v5;
                                        v101 = ((uint128_t)v98 << 64) | v98;
                                        v102 = (uint32_t)v97;
                                        v103 = v_zext16to64x2((uint32_t)v_shuffle16x8(v102, v102, 0, 0, 0, 0, 4, 5, 6, 7));
                                        v104 = v_shl64x2(v_zext32to64x2(((uint64_t)v94 << 32) | v94), 2);
                                        v105 = 0;
                                        v106 = 4;
                                        do {
                                            v107 = v106 - 2;
                                            __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v105 << 96) | (((uint128_t)(uint32_t)v105 << 64) | (((uint64_t)(uint32_t)v105 << 32) | (uint32_t)v105)), 0x100000000)), /*xmm5*/ v103, /*out xmm1*/ &v108);
                                            *(uint128_u *)(v95 + (v105 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v108, 2), v101), v104);
                                            v109 = (uint32_t)v105 + 8;
                                            __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v107 << 96) | (((uint128_t)v107 << 64) | (((uint64_t)v107 << 32) | v107)), 0x100000000)), /*xmm5*/ v103, /*out xmm1*/ &v110);
                                            *(uint128_u *)(v95 + ((uint64_t)v107 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v110, 2), v101), v104);
                                            __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v106 << 96) | (((uint128_t)(uint32_t)v106 << 64) | (((uint64_t)(uint32_t)v106 << 32) | (uint32_t)v106)), 0x100000000)), /*xmm5*/ v103, /*out xmm1*/ &v111);
                                            *(uint128_u *)(v95 + ((uint64_t)(uint32_t)v106 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v111, 2), v101), v104);
                                            v112 = v106 + 2;
                                            __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v112 << 96) | (((uint128_t)v112 << 64) | (((uint64_t)v112 << 32) | v112)), 0x100000000)), /*xmm5*/ v103, /*out xmm1*/ &v113);
                                            *(uint128_u *)(v95 + ((uint64_t)v112 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v113, 2), v101), v104);
                                            v105 = v109;
                                            v106 = (uint32_t)v106 + 8;
                                        } while (v109 < (v100 & 0xfffffff8));
                                        if (v109 >= v100) goto L_b61;
                                        v99 = v109;
                                    }
                                    v114 = v99;
                                    v115 = v98 + ((v114 * (uint16_t)v97 + v94) << 2);
                                    v116 = v95 + (v114 << 3);
                                    v117 = v5 - v99;
                                    do {
                                        *(uint64_u *)v116 = v115;
                                        v115 = v115 + ((uint64_t)(uint16_t)v97 << 2);
                                        v116 = v116 + 8;
                                        v117 = v117 - 1;
                                    } while (v117 != 0);
                                }
                            L_b61:
                                v118 = (struct class_141f41080 *)this->f0x10_64;
                                v119 = this->f0xc0_64;
                                v120 = this->f0x4c_32;
                                *(uint64_u *)v93 = v119;
                                v121 = (void *)(uint64_t)v118->vt;
                                *(uint32_u *)v51 = v120;
                                ((struct class_141f41080_vtbl *)v121)->vf7__purecall(v118, v95, (uint32_t)v14, v6, v120, v119) /* likely */;
                                if (v96) goto continue_b67;
                                v122 = 0;
                                v123 = 0;
                                do {
                                    v124 = (void *)this->f0x90_64;
                                    if (v124 != NULL && *(uint32_u *)(v124 + v122) != 0) {
                                        sub_1410db9b0(v124 + (uint64_t)v123 * 24, *(uint64_u *)v95, (uint32_t)v14);
                                    }
                                    v125 = v123 + 1;
                                    v122 = v122 + 24;
                                    v123 = v125;
                                    v95 = v95 + 8;
                                } while (v123 < v5);
                            continue_b67:
                                v126 = v94 + (uint32_t)v14;
                                v94 = v126;
                            } while (v94 < local_90);
                            sub_1410fef00(this, &local_b8, &local_70);
                        }
                        v127 = this->f0x50_32;
                        v128 = *(uint128_u *)&this->f0x28_32;
                        *(uint128_u *)((void *)this + 84) = *(uint128_u *)((void *)this + 24);
                        v129 = *(uint128_u *)((void *)this + 56);
                        *(uint128_u *)&this->f0x64_32 = v128;
                        v130 = this->f0x48_64;
                        *(uint128_u *)((void *)this + 116) = v129;
                        this->f0x84_64 = v130;
                        this->f0x8c_32 = v127;
                        v131 = (void *)this->f0x118_64;
                        VCALL(v131, 2)(v131, local_80) /* likely */;
                    }
                    v15 = (void *)this + 216;
                    v17 = *(uint16_u *)&local_ac[6];
                    v16 = *(uint16_u *)&local_ac[4];
                }
            }
            if (v15->f0x0_64 != 0) {
                v132 = v15->f0x14_32;
                v133 = (uint16_t)v17 + v15->f0x18_32;
                v15->f0x18_32 = v133;
                v15->f0x14_32 = v132 <= v133 ? v133 : v132;
            }
            v15->f0x20_32 = *(uint32_u *)local_ac;
            v12 = (void *)v15 + 24;
            v13 = (void *)v15 + 12;
        }
        v134 = (struct s_1410fc890_37 *)shadow_1;
        v135 = (struct s_1410fc890_38 *)local_78;
        *(uint32_u *)local_ac = 46;
        if (v134->f0xc_32 != 17 || v135->f0x24_32 < v134->f0x12_16) {
            v136 = v135->f0x24_32;
        } else {
            v136 = v134->f0x10_16;
        }
        v12 = (void *)v135 + 24;
        *(uint32_u *)shadow_2 = v136;
        *(ptr_u *)shadow_3 = v12;
        do {
            v137 = v135->f0xc_32;
            v138 = *(uint32_u *)v12 - v135->f0x1c_32;
            v139 = v137 - v135->f0x1c_32 % v137;
            v140 = v136 - v135->f0x28_32;
            if (v138 < (v139 >= v140 ? v140 : v139)) {
                v141 = v138;
            } else {
                v141 = v139 < v140 ? v139 : v140;
            }
            if (v134->f0x8_8 == 0) goto continue_b113;
            v142 = 0;
            do {
                v143 = v135->f0x1c_32;
                v144 = v143 % v135->f0xc_32;
                memcpy(v134->f0x0_64 + ((v134->f0x10_16 * (uint64_t)v142 + v135->f0x28_32) << 2), v135->f0x0_64 + (((v143 - v144) % v135->f0x8_32 * v135->f0x10_32 + (uint64_t)(v142 * v135->f0xc_32) + v144) << 2), (uint32_t)(v141 << 2)) /* likely */;
                v145 = v142 + 1;
                v142 = v145;
            } while (v142 < v134->f0x8_8);
            v136 = *(uint32_u *)shadow_2;
        continue_b113:
            v146 = v135->f0x28_32;
            v135->f0x1c_32 = v135->f0x1c_32 + (uint32_t)v141;
            v147 = v146 + (uint32_t)v141;
            v12 = *(ptr_u *)shadow_3;
            v148 = v135->f0x1c_32;
            v135->f0x28_32 = v147;
        } while (*(uint32_u *)v12 > v148 && v147 < v136);
        v14 = local_8c;
        this = (struct class_141f40670 *)shadow_0;
        a2 = (struct s_1410fc890_1 *)shadow_1;
        if (v134->f0xc_32 != 17) {
            v149 = a2->f0x12_16;
        } else {
            v149 = a2->f0x10_16;
        }
        if (v147 == v149) {
            v150 = (struct s_1410fc890_32 *)local_78;
            break;
        }
        if (this->f0xf8_32 == 17) {
            v150 = (void *)this + 216;
            break;
        }
        v11 = (void *)this + 216;
        v13 = (void *)v135 + 12;
    }
    a2->f0x12_16 = v147;
    if (v150->f0x14_32 > v150->f0x1c_32) {
        v1 = 45;
    } else {
        v1 = v150->f0x20_32;
    }
    a2->f0xc_32 = v1;
    return v1;
}
