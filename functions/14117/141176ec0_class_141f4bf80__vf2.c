/* class_141f4bf80::vf2 @ 0x141176ec0
 * name: class_141f4bf80::vf2 (vtable); C name class_141f4bf80__vf2
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\oodlejob.h:101
 * contains code of (likely; no name: none is this function's alone): oo2::OodleJob::~OodleJob (v:\devel\projects\oodle2\core\oodlejob.h:101, in 4 functions)
 * 3742 bytes, 165 blocks, 932 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa9c0
 * calls:
 *   0x141177040 sub_141194b00
 *   0x14117740d sub_141176620
 *   0x141177510 sub_141176720
 *   0x141177697 sub_1411765a0
 *   0x141177730 sub_1411766a0
 *   0x141177743 memset (import)
 *   0x141177838 sub_1411767e0
 *   0x141177c22 (indirect)
 *   0x141177c98 memmove (import)
 *   0x141177cd9 sub_141123040
 * structure: 80 ifs, 0 switches, 14 loops, 19 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4aa88 "handle == 0"
 *   0x141f4aa98 "oo2::OodleJob::~OodleJob"
 *   0x141f4aab8 "v:\\devel\\projects\\oodle2\\core\\oodlejob.h"
 * globals:
 *   0x142398548 g_142398548 read 8
 * class: class_141f4bf80 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f4bf80 vtable_141f4bf80 [code]
 * interface:
 *   signature: i32@rax class_141f4bf80__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x48_64, f0xb8_64, f0x298_64, f0x6d0_64, f0x6e0_64, f0x6f0_32, f0x6f0_64, f0x6f4_32, f0x6f8_32, f0x6fc_32, f0x700_32, f0x704_32, f0x708_32, f0x70c_32, … (21 in all) */

struct s_141176ec0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ec0_32) == 40, "");

struct s_141176ec0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ec0_33) == 52, "");

struct s_141176ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ec0_34) == 260, "");

struct s_141176ec0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ec0_35) == 24, "");

// 0x141176ec0 class_141f4bf80__vf2 (3742 bytes)
// likely: the result (heuristic)
int32_t class_141f4bf80__vf2(struct class_141f4bf80 *this, uint64_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v15, v17, v26, v33, v35, v38, v39, v46, v48, v49, v50, v54, v57, v69, v83, v92, v95,
        v96, v102, v103, v108, v109, v114, v117, v126, v136, v141, v147, v151, v155;
    void *v2, *v4, *v28, *v42, *v52, *v55, *v59, *v73, *v85, *v87, *v89, *v98, *v105, *v121, *v130, *v138,
        *v150, *v154, *v156;
    int32_t v3, v5, v6, v7, v8, v9, v10, v11, v18, v19, v20, v21, v22, v23, v25, v27, v29, v30, v31, v32,
        v34, v36, v37, v44, v45, v86, v90, v91, v93, v94, v99, v100, v101, v104, v106, v113, v118, v120,
        v123, v127, v129, v131, v133, v134, v135, v139, v140, v146, v148, v152, v157;
    uint32_t v12, v13, v14, v16, v24, v41, v43, v71, v74, v75, v107, v111, v115, v116, v119, v122, v125,
        v128, v132, v137, v143, v144, v145, v149, v153;
    int64_t v40, v60, v97, v124, v142;
    int8_t v47;
    bool v51, v68, v82;
    uint8_t v53, v58, v61, v110, v112;
    struct s_141176ec0_32 *v56, *v72;
    uint128_t v62, v63, v64, v65, v76, v77, v78, v79;
    uint16_t v66, v67, v80, v81;
    struct s_141176ec0_34 *v70;
    struct s_141176ec0_33 *v84;
    struct s_141176ec0_35 *v88;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    local_58 = 0xfffffffffffffffe;
    v1 = a4;
    v2 = (void *)this->f0x8_64;
    local_a8 = (uint64_t)v2;
    v3 = this->f0x10_32;
    local_ac = v3;
    local_78 = this->f0x6d0_64;
    v4 = (void *)this->f0x6e0_64;
    local_a0 = (uint64_t)v4;
    v5 = this->f0x704_32;
    local_c4 = v5;
    v6 = (uint32_t)v5 + a2;
    v7 = v3 - 4;
    v8 = v6 >= v7 ? v7 : v6;
    local_b8 = v8;
    v9 = v6 >= v3 ? v3 : v6;
    local_84 = v9;
    local_88 = this->f0x70c_32 == 3 ? v8 - 6 : v5;
    if (v5 >= v8) {
        v10 = v5;
        v11 = v9;
        v12 = v5;
    } else {
        v13 = this->f0x6fc_32;
        if (v13 == 0) {
            local_90 = 0;
            if (a3 == NULL || this->f0x714_8 == 0) {
                shadow_1 = 0;
                v14 = v3;
            } else {
                shadow_1 = 1;
                local_68 = (uint64_t)this;
                local_60 = v5;
                local_5c = v8;
                sub_141194b00(&local_90, sub_141176eb0, &local_68, this->f0x8e8_64, this->f0x715_8, 0, 0);
                v14 = local_ac;
            }
            this->f0x704_32 = v5;
            v15 = (uint32_t)v5;
            v16 = v5;
            for (;;) {
                v17 = (int32_t)v15 + (uint64_t)v2;
                local_98 = v17;
                v18 = v14 - (uint32_t)v15;
                local_bc = v18;
                v19 = this->f0x6f0_32 - 1;
                v20 = v19 > -1 ? v19 : 0;
                local_b4 = v20;
                local_c8 = 0;
                local_b0 = 0;
                local_c0 = 0x7fffffff;
                v21 = this->f0x6f8_32;
                if (v21 == 0) {
                    v22 = 0x7fffffff;
                } else {
                    v23 = *(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v21 >> 14 << 4)) + ((uint64_t)((uint32_t)v21 & 0x3fff) << 5) + 8);
                    if (v23 != 0) {
                        v24 = *(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v23 >> 14 << 4)) + ((uint64_t)((uint32_t)v23 & 0x3fff) << 5) + 12);
                        local_c0 = v24;
                        v22 = v24;
                    } else {
                        local_c0 = 0;
                        v22 = 0;
                    }
                }
                local_80 = v18;
                v25 = this->f0x6f4_32;
                shadow_0 = v25;
                if (v25 < 1) {
                    v26 = local_78 + ((uint64_t)((*(uint16_u *)v17 | ((uint32_t)*(uint8_t *)(v17 + 2) << 16)) & this->f0x710_32) << 2);
                    v27 = *(uint32_u *)v26;
                    shadow_0 = v27;
                    if (v27 == 0) {
                        *(uint32_u *)v26 = -(uint32_t)v15;
                        this->f0x6f0_64 = 0;
                        v28 = (void *)shadow_2;
                        if (v28 == NULL) goto L_b120;
                        *(uint32_u *)(v28 + ((int64_t)(int32_t)((this->f0x704_32 - v16) * shadow_3) << 3)) = 0;
                        goto L_b120;
                    }
                    v29 = this->f0x70c_32;
                    if (v27 <= -1) {
                        *(uint32_u *)v26 = this->f0x708_32;
                        v30 = v27;
                        v31 = v20;
                        v32 = v29;
                        v33 = v18;
                        v34 = 0;
                        goto L_b96;
                    }
                    v35 = ((uint64_t)((uint32_t)v27 & 0x3fff) << 5) + *(uint64_u *)(v4 + ((int64_t)v27 >> 14 << 4));
                    v36 = *(uint32_u *)(v35 + 12);
                    v37 = v29 > v20 ? v29 : v20;
                    if (v37 < v36) {
                        v15 = *(int32_u *)v35 + (uint64_t)v2;
                        if (v37 >= v36) {
                            v38 = (uint32_t)v37;
                            v30 = v27;
                        } else {
                            v39 = v37;
                            v38 = (uint32_t)v37;
                            do {
                                if (v39 == (uint64_t)v18) {
                                    v40 = (int32_t)shadow_0;
                                    v41 = (uint64_t)v2 + *(int32_u *)(*(uint64_u *)(v4 + (v40 >> 14 << 4)) + ((uint64_t)((uint32_t)v40 & 0x3fff) << 5));
                                    goto L_b129;
                                }
                                v42 = (void *)(v39 + v15);
                                if (*(uint8_t *)(v42 + (v17 - v15)) != *(uint8_t *)v42) {
                                    *(uint32_u *)v26 = this->f0x708_32;
                                    v43 = shadow_0;
                                    v34 = 0;
                                    goto L_b88;
                                }
                                v38 = (uint32_t)v38 + 1;
                                v39 = v39 + 1;
                            } while ((int64_t)v39 < v36);
                            v30 = shadow_0;
                        }
                        v31 = local_b4;
                    } else {
                        v38 = (uint32_t)v36;
                        v30 = v27;
                        v31 = v20;
                    }
                    v44 = local_bc;
                    v33 = v18;
                } else {
                    v38 = *(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v25 >> 14 << 4)) + ((uint64_t)((uint32_t)v25 & 0x3fff) << 5) + 12);
                    v30 = v25;
                    v44 = v18;
                    v31 = v20;
                    v33 = v18;
                }
                for (;;) {
                    if ((int32_t)v38 > v22) {
                        v45 = this->f0x6f8_32;
                        v46 = *(uint64_u *)(v4 + ((int64_t)v45 >> 14 << 4)) + ((uint64_t)((uint32_t)v45 & 0x3fff) << 5);
                        if ((int32_t)v38 < *(int32_u *)(v46 + 12)) {
                            local_c0 = v38;
                            *(uint32_u *)(v46 + 8) = v30;
                        } else {
                            local_c0 = 0x7fffffff;
                        }
                    }
                    if ((int32_t)v38 >= v44) goto L_b135;
                    v47 = *(uint8_t *)((int32_t)v38 + v17);
                    v48 = (int64_t)v30 >> 14;
                    local_70 = v48;
                    v49 = (uint64_t)((uint32_t)v30 & 0x3fff) << 5;
                    v50 = v49 + *(uint64_u *)(local_a0 + (v48 << 4));
                    v51 = *(uint32_u *)(v50 + 8) == 0;
                    local_b0 = v51 ? (uint32_t)v30 : local_b0;
                    local_c8 = v51 ? local_c8 : (uint32_t)v30;
                    v52 = (void *)(v50 + 28);
                    v53 = *(uint8_t *)v52;
                    v54 = (uint64_t)v53 + 1;
                    if ((uint32_t)v54 > 3) {
                        v55 = (void *)(v50 + 16);
                        v56 = *(ptr_u *)v55;
                        if ((uint32_t)v54 > 8) {
                            if ((uint32_t)v54 > 16) {
                                if ((uint32_t)v54 > 48) {
                                    v15 = (uint64_t)v56 + ((uint64_t)(uint8_t)v47 << 2);
                                    if (*(uint32_u *)v15 == 0) {
                                        *(uint32_u *)v15 = -this->f0x704_32;
                                        *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                        break;
                                    }
                                } else {
                                    v57 = (uint8_t)v47 + (uint64_t)v56;
                                    v58 = *(uint8_t *)v57;
                                    if (v58 == 0) {
                                        if ((uint32_t)v54 != 48) {
                                            *(uint8_t *)v57 = v53 + 2;
                                            *(uint32_u *)((void *)v56 + ((uint64_t)(uint8_t)v54 << 2) + 256) = -this->f0x704_32;
                                            *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                            break;
                                        }
                                        v59 = (void *)sub_1411766a0((void *)this + 688);
                                        memset(v59, 0, 1024) /* likely */;
                                        v60 = 0;
                                        do {
                                            v61 = *(uint8_t *)((void *)v56 + v60);
                                            if (v61 != 0) {
                                                *(uint32_u *)(v59 + (v60 << 2)) = *(uint32_u *)((void *)v56 + ((uint64_t)v61 << 2) + 252);
                                            }
                                            v60 = v60 + 1;
                                        } while (v60 < 256);
                                        *(uint32_u *)(v59 + ((uint64_t)(uint8_t)v47 << 2)) = -this->f0x704_32;
                                        *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                        *(ptr_u *)v55 = v59;
                                        v56->f0x0_64 = this->f0x298_64;
                                        this->f0x298_64 = (uint64_t)v56;
                                        v48 = local_70;
                                        v30 = shadow_0;
                                        break;
                                    }
                                    v15 = (uint64_t)v56 + (((uint64_t)v58 + 63) << 2);
                                }
                                v33 = local_80;
                            } else {
                                v62 = (uint32_t)v47;
                                v63 = v_shuffle8x16(v62, v62, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                                v64 = v_shuffle16x8(v63, v63, 0, 8, 1, 9, 2, 10, 3, 11);
                                v65 = v_eq8x16(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v56);
                                v66 = ((uint16_t)((v65 >> 103) & 1) << 12) | (((uint16_t)((v65 >> 95) & 1) << 11) | (((uint16_t)((v65 >> 87) & 1) << 10) | (((uint16_t)((v65 >> 79) & 1) << 9) | (((uint16_t)((v65 >> 71) & 1) << 8) | (((uint8_t)((v65 >> 63) & 1) << 7) | (((uint8_t)((v65 >> 55) & 1) << 6) | (((uint8_t)((v65 >> 47) & 1) << 5) | (((uint8_t)((v65 >> 39) & 1) << 4) | (((uint8_t)((v65 >> 31) & 1) << 3) | (((uint8_t)((v65 >> 23) & 1) << 2) | (((uint8_t)((v65 >> 15) & 1) << 1) | ((v65 >> 7) & 1))))))))))));
                                v67 = ((uint16_t)((int128_t)v65 < 0) << 15) | (((uint16_t)((v65 >> 119) & 1) << 14) | (((uint16_t)((v65 >> 111) & 1) << 13) | v66));
                                v68 = v67 == 0;
                                if (v68) {
                                    v15 = 0;
                                } else {
                                    v69 = v68 ? (uint64_t)v67 : (uint64_t)ctz32((uint32_t)v67);
                                    if ((int32_t)v69 >= (int32_t)v54) {
                                        v15 = 0;
                                    } else {
                                        v15 = (uint64_t)v56 + ((v69 + 4) << 2);
                                    }
                                }
                                if (v15 == 0) {
                                    if ((uint32_t)v54 != 16) {
                                        *(uint8_t *)((void *)v56 + v53 + 1) = v47;
                                        *(uint32_u *)((void *)v56 + ((uint64_t)v53 << 2) + 20) = -this->f0x704_32;
                                        *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                        break;
                                    }
                                    v70 = (struct s_141176ec0_34 *)sub_141176720((void *)this + 208);
                                    v71 = -this->f0x704_32;
                                    *(uint8_t *)((void *)v70 + (uint8_t)v47) = 1;
                                    v70->f0x100_32 = v71;
                                    v72 = v56;
                                    v73 = (void *)v70 + 256;
                                    v74 = 0;
                                    do {
                                        v75 = *(uint32_u *)((void *)v56 - (uint64_t)v70 + (uint64_t)v73 - 240);
                                        v73 = v73 + 4;
                                        *(uint8_t *)((void *)v70 + v72->f0x0_8) = v74 + 2;
                                        *(uint32_u *)v73 = v75;
                                        v72 = (void *)v72 + 1;
                                        v74 = v74 + 1;
                                    } while (v74 != 16);
                                    *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                    *(ptr_u *)v55 = v70;
                                    v56->f0x0_64 = this->f0xb8_64;
                                    this->f0xb8_64 = (uint64_t)v56;
                                    v30 = shadow_0;
                                    break;
                                }
                            }
                        } else {
                            v76 = (uint32_t)v47;
                            v77 = v_shuffle8x16(v76, v76, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                            v78 = v_shuffle16x8(v77, v77, 0, 8, 1, 9, 2, 10, 3, 11);
                            v79 = v_eq8x16((uint128_t)v56->f0x0_64, v_shuffle32x4(v78, v78, 0, 0, 0, 0));
                            v80 = ((uint16_t)((v79 >> 103) & 1) << 12) | (((uint16_t)((v79 >> 95) & 1) << 11) | (((uint16_t)((v79 >> 87) & 1) << 10) | (((uint16_t)((v79 >> 79) & 1) << 9) | (((uint16_t)((v79 >> 71) & 1) << 8) | (((uint8_t)((v79 >> 63) & 1) << 7) | (((uint8_t)((v79 >> 55) & 1) << 6) | (((uint8_t)((v79 >> 47) & 1) << 5) | (((uint8_t)((v79 >> 39) & 1) << 4) | (((uint8_t)((v79 >> 31) & 1) << 3) | (((uint8_t)((v79 >> 23) & 1) << 2) | (((uint8_t)((v79 >> 15) & 1) << 1) | ((v79 >> 7) & 1))))))))))));
                            v81 = ((uint16_t)((int128_t)v79 < 0) << 15) | (((uint16_t)((v79 >> 119) & 1) << 14) | (((uint16_t)((v79 >> 111) & 1) << 13) | v80));
                            v82 = v81 == 0;
                            if (v82) {
                                v15 = 0;
                            } else {
                                v83 = v82 ? (uint64_t)v81 : (uint64_t)ctz32((uint32_t)v81);
                                if ((int32_t)v83 >= (int32_t)v54) {
                                    v15 = 0;
                                } else {
                                    v15 = (uint64_t)v56 + ((v83 + 2) << 2);
                                }
                            }
                            if (v15 == 0) {
                                if ((uint32_t)v54 == 8) {
                                    v84 = (struct s_141176ec0_33 *)sub_141176620((void *)this + 96);
                                    *(uint128_u *)v84 = 0;
                                    v84->f0x0_8 = v56->f0x0_8;
                                    v84->f0x10_32 = v56->f0x8_32;
                                    v84->f0x1_8 = v56->f0x1_8;
                                    v84->f0x14_32 = v56->f0xc_32;
                                    v84->f0x2_8 = v56->f0x2_8;
                                    v84->f0x18_32 = v56->f0x10_32;
                                    v84->f0x3_8 = v56->f0x3_8;
                                    v84->f0x1c_32 = v56->f0x14_32;
                                    v84->f0x4_8 = v56->f0x4_8;
                                    v84->f0x20_32 = v56->f0x18_32;
                                    v84->f0x5_8 = v56->f0x5_8;
                                    v84->f0x24_32 = v56->f0x1c_32;
                                    v84->f0x6_8 = v56->f0x6_8;
                                    v84->f0x28_32 = v56->f0x20_32;
                                    v84->f0x7_8 = v56->f0x7_8;
                                    v84->f0x2c_32 = v56->f0x24_32;
                                    v84->f0x8_8 = v47;
                                    v84->f0x30_32 = -this->f0x704_32;
                                    *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                    *(ptr_u *)v55 = v84;
                                    v56->f0x0_64 = this->f0x48_64;
                                    this->f0x48_64 = (uint64_t)v56;
                                    v30 = shadow_0;
                                    break;
                                }
                                *(uint8_t *)((void *)v56 + v53 + 1) = v47;
                                *(uint32_u *)((void *)v56 + ((uint64_t)v53 << 2) + 12) = -this->f0x704_32;
                                *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                break;
                            }
                        }
                    } else {
                        v85 = (void *)(v50 + 29);
                        v86 = 0;
                        v87 = v85;
                        for (;;) {
                            if (v86 >= (int32_t)v54) {
                                if ((uint32_t)v54 > 2) {
                                    v88 = (struct s_141176ec0_35 *)sub_1411765a0((void *)this + 24);
                                    v88->f0x0_64 = 0;
                                    v88->f0x0_8 = *(uint8_t *)v85;
                                    v89 = (void *)(v50 + 16);
                                    v88->f0x8_32 = *(uint32_u *)v89;
                                    v88->f0x1_8 = *(uint8_t *)(v50 + 30);
                                    v88->f0xc_32 = *(uint32_u *)(v50 + 20);
                                    v88->f0x2_8 = *(uint8_t *)(v50 + 31);
                                    v88->f0x10_32 = *(uint32_u *)(v50 + 24);
                                    v88->f0x3_8 = v47;
                                    v88->f0x14_32 = -this->f0x704_32;
                                    *(ptr_u *)v89 = v88;
                                    v30 = shadow_0;
                                    *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                    goto break_b103;
                                }
                                *(uint8_t *)(v54 + v50 + 29) = v47;
                                *(uint32_u *)(v50 + (v54 << 2) + 16) = -this->f0x704_32;
                                *(uint8_t *)v52 = *(uint8_t *)v52 + 1;
                                goto break_b103;
                            }
                            if (*(uint8_t *)v87 == (uint8_t)v47) break;
                            v86 = v86 + 1;
                            v87 = v87 + 1;
                        }
                        v15 = v50 + (((int64_t)v86 + 4) << 2);
                    }
                    v90 = *(uint32_u *)v15;
                    v91 = v38 + 1;
                    v4 = (void *)local_a0;
                    v2 = (void *)local_a8;
                    v17 = local_98;
                    if (v90 < 0) {
                        *(uint32_u *)v15 = this->f0x708_32;
                        shadow_0 = v90;
                        local_c8 = local_c8;
                        v32 = v91;
                        v34 = v30;
                        v30 = v90;
                        goto L_b96;
                    }
                    v92 = ((uint64_t)((uint32_t)v90 & 0x3fff) << 5) + *(uint64_u *)(v4 + ((int64_t)v90 >> 14 << 4));
                    v93 = *(uint32_u *)(v92 + 12);
                    v94 = v91 > v31 ? v91 : v31;
                    if (v94 < v93) {
                        v95 = *(int32_u *)v92 + (uint64_t)v2;
                        if (v94 >= v93) {
                            v38 = (uint32_t)v94;
                        } else {
                            v96 = v94;
                            v38 = (uint32_t)v94;
                            do {
                                if (v96 == v33) {
                                    v97 = v90;
                                    v41 = (uint64_t)v2 + *(int32_u *)(*(uint64_u *)(v4 + (v97 >> 14 << 4)) + ((uint64_t)((uint32_t)v97 & 0x3fff) << 5));
                                    goto L_b129;
                                }
                                v98 = (void *)(v96 + v95);
                                if (*(uint8_t *)(v98 + (v17 - v95)) != *(uint8_t *)v98) {
                                    *(uint32_u *)v15 = this->f0x708_32;
                                    v34 = shadow_0;
                                    shadow_0 = v90;
                                    local_c8 = local_c8;
                                    v43 = v90;
                                    goto L_b88;
                                }
                                v38 = (uint32_t)v38 + 1;
                                v96 = v96 + 1;
                            } while ((int64_t)v96 < v93);
                        }
                        v44 = local_bc;
                        v31 = local_b4;
                        shadow_0 = v90;
                        v22 = local_c0;
                        v30 = v90;
                    } else {
                        shadow_0 = v90;
                        v38 = (uint32_t)v93;
                        v22 = local_c0;
                        v30 = v90;
                    }
                }
            break_b103:
                v99 = local_c8;
                v100 = local_b0;
                this->f0x6f8_32 = v100 > 0 ? v100 : v99;
                v2 = (void *)local_a8;
                v101 = v99;
                v4 = (void *)local_a0;
                v17 = local_98;
                v102 = *(int32_u *)(*(uint64_u *)(local_a0 + (v48 << 4)) + v49) + (uint64_t)v2;
                v34 = v30;
                goto L_b104;
            L_b88:
                v103 = ((uint64_t)(v43 & 0x3fff) << 5) + *(uint64_u *)(v4 + ((uint64_t)v43 >> 14 << 4));
                v102 = *(int32_u *)v103 + (uint64_t)v2;
                *(uint32_u *)(v103 + 4) = this->f0x708_32;
                goto L_b89;
            L_b96:
                v102 = (uint64_t)v2 - v30;
                v104 = v32 > v31 ? v32 : v31;
                v105 = (void *)(v104 + v102);
                v38 = (uint32_t)v104;
                for (;;) {
                    if ((uint64_t)v105 - v102 == v33) goto L_b135;
                    if (*(uint8_t *)(v105 + (v17 - v102)) != *(uint8_t *)v105) break;
                    v105 = v105 + 1;
                    v38 = (uint32_t)v38 + 1;
                }
            L_b89:
                v106 = this->f0x708_32;
                this->f0x708_32 = v106 + 1;
                v107 = (uint32_t)v106 & 0x3fff;
                if (v107 == 0) {
                    sub_1411767e0(this, (uint32_t)v106);
                }
                v108 = ((uint64_t)v107 << 5) + *(uint64_u *)(v4 + ((int64_t)v106 >> 14 << 4));
                *(uint32_u *)(v108 + 12) = v38;
                *(uint32_u *)(v108 + 8) = 0;
                *(uint32_u *)v108 = this->f0x704_32;
                *(uint32_u *)(v108 + 4) = v34;
                v109 = (int32_t)v38;
                v110 = *(uint8_t *)(v109 + v17);
                v111 = -this->f0x704_32;
                v112 = *(uint8_t *)(v109 + v102);
                *(uint8_t *)(v108 + 28) = 1;
                *(uint8_t *)(v108 + 29) = v110;
                *(uint32_u *)(v108 + 16) = v111;
                *(uint8_t *)(v108 + 30) = v112;
                *(uint32_u *)(v108 + 20) = shadow_0;
                if ((int32_t)v38 <= (int32_t)local_c0) {
                    this->f0x6f8_32 = v106;
                    v101 = local_c8;
                    v2 = (void *)local_a8;
                } else {
                    v113 = this->f0x6f8_32;
                    v114 = *(uint64_u *)(v4 + ((int64_t)v113 >> 14 << 4)) + ((uint64_t)((uint32_t)v113 & 0x3fff) << 5);
                    if ((int32_t)v38 >= *(int32_u *)(v114 + 12)) {
                        this->f0x6f8_32 = v106;
                        v101 = local_c8;
                        v2 = (void *)local_a8;
                    } else {
                        *(uint32_u *)(v114 + 8) = v106;
                        this->f0x6f8_32 = v106;
                        v101 = local_c8;
                        v2 = (void *)local_a8;
                    }
                }
            L_b104:
                if (v101 == 0) {
                    v115 = 0;
                } else {
                    v115 = *(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v101 >> 14 << 4)) + ((uint64_t)((uint32_t)v101 & 0x3fff) << 5) + 8);
                }
                this->f0x6f4_32 = v115;
                this->f0x6f0_32 = v38;
                v28 = (void *)shadow_2;
                if (v28 == NULL) {
                    if (v34 == 0) {
                        v16 = local_c4;
                    } else {
                        v116 = 0;
                        do {
                            v117 = ((uint64_t)((uint32_t)v34 & 0x3fff) << 5) + *(uint64_u *)(v4 + ((int64_t)v34 >> 14 << 4));
                            v118 = v116 + 1;
                            if (v118 > 16) {
                                v16 = local_c4;
                                goto L_b120;
                            }
                            *(uint32_u *)v117 = this->f0x704_32;
                            v119 = *(uint32_u *)(v117 + 4);
                            v34 = v119;
                            v116 = v118;
                        } while (v34 != 0);
                        v16 = local_c4;
                    }
                } else {
                    v120 = shadow_3;
                    v121 = v28 + ((int64_t)(int32_t)((this->f0x704_32 - local_c4) * v120) << 3);
                    v122 = (uint32_t)v17 - (uint32_t)v102;
                    *(uint32_u *)v121 = v38;
                    *(uint32_u *)(v121 + 4) = v122;
                    v123 = this->f0x704_32 - v122;
                    v124 = 1;
                    v125 = 16;
                    while (v34 != 0) {
                        v126 = ((uint64_t)((uint32_t)v34 & 0x3fff) << 5) + *(uint64_u *)(v4 + ((int64_t)v34 >> 14 << 4));
                        v127 = *(uint32_u *)v126;
                        if (v127 > v123 && v124 < v120) {
                            v128 = this->f0x704_32 - v127;
                            v129 = *(uint32_u *)(v126 + 12);
                            if (v129 < 3) {
                                *(uint32_u *)(v121 + (v124 << 3)) = 0;
                                goto L_141177a9d;
                            }
                            v130 = v121 + (v124 << 3);
                            *(uint32_u *)v130 = v129;
                            *(uint32_u *)(v130 + 4) = v128;
                            v123 = *(uint32_u *)v126;
                            v124 = v124 + 1;
                        }
                        v131 = v125 - 1;
                        if (v131 < 0) break;
                        *(uint32_u *)v126 = this->f0x704_32;
                        v132 = *(uint32_u *)(v126 + 4);
                        v34 = v132;
                        v125 = v131;
                    }
                    if (v124 < v120) {
                        *(uint32_u *)(v121 + (v124 << 3)) = 0;
                    }
                L_141177a9d:
                    v28 = (void *)shadow_2;
                    v16 = local_c4;
                }
            L_b120:
                v133 = this->f0x704_32 + 1;
                this->f0x704_32 = v133;
                v134 = local_b8;
                if (v133 >= v134) {
                    v15 = (uint32_t)v133;
                    v135 = v134;
                    break;
                }
                v15 = (uint32_t)v133;
                v14 = local_ac;
            }
        L_b139:
            v136 = local_90;
            if (shadow_1 == 0) {
                v1 = shadow_3;
            } else {
                if (v136 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398548)(v136, this->f0x8e8_64, v15, v28) /* likely */;
                    local_90 = 0;
                    v28 = (void *)shadow_2;
                    v136 = 0;
                }
                if (this->f0x6fc_32 != 0) {
                    v137 = this->f0x700_32;
                    local_b8 = v137;
                    v135 = v137;
                }
                v138 = (void *)this->f0x8f0_64;
                v139 = local_c4;
                if (v139 >= v135) {
                    v1 = shadow_3;
                } else {
                    v140 = shadow_3;
                    v141 = local_b8 - v139;
                    do {
                        if (*(int32_u *)v138 > *(int32_u *)v28) {
                            memmove(v28 + 8, v28, (int64_t)(v140 - 1) << 3) /* likely */;
                            *(uint64_u *)v28 = *(uint64_u *)v138;
                        }
                        v28 = v28 + ((int64_t)v140 << 3);
                        v138 = v138 + 8;
                        v141 = v141 - 1;
                    } while (v141 != 0);
                    v1 = v140;
                }
            }
            if (v136 != 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v10 = this->f0x704_32;
            v11 = local_84;
            a3 = (void *)shadow_2;
            v12 = local_c4;
            goto L_b156;
        L_b135:
            v142 = v30;
            if (v30 > -1) {
                v41 = (uint64_t)v2 + *(int32_u *)(*(uint64_u *)(v4 + (v142 >> 14 << 4)) + ((uint64_t)((uint32_t)v142 & 0x3fff) << 5));
            } else {
                v41 = (uint64_t)v2 - v142;
            }
        L_b129:
            v143 = (uint32_t)v17 - v41;
            this->f0x6fc_32 = v143;
            v144 = this->f0x704_32;
            this->f0x700_32 = v144;
            v28 = (void *)shadow_2;
            v145 = local_b8;
            if (v28 != NULL) {
                v146 = shadow_3;
                v147 = (int32_t)((v144 - local_c4) * v146);
                v148 = v145 - v144;
                v149 = this->f0x10_32;
                if (v148 >= 1) {
                    v15 = (int64_t)v146 << 3;
                    v150 = v28 + ((v147 + 1) << 3);
                    v151 = (uint32_t)v148;
                    do {
                        *(uint32_u *)(v150 - 8) = v149;
                        *(uint32_u *)(v150 - 4) = v143;
                        *(uint32_u *)v150 = 0;
                        v149 = v149 - 1;
                        v150 = v150 + v15;
                        v151 = v151 - 1;
                    } while (v151 != 0);
                    this->f0x704_32 = v145;
                    v135 = v145;
                    goto L_b139;
                }
            }
            this->f0x704_32 = v145;
            v135 = v145;
            goto L_b139;
        }
        if (a3 == NULL) {
            v10 = v5;
            v11 = v9;
            v12 = v5;
        } else {
            v152 = v8 - v5;
            if (v152 < 1) {
                this->f0x704_32 = v8;
                v10 = v8;
                v11 = v9;
                v12 = v5;
            } else {
                v153 = v3;
                v154 = a3 + 8;
                v155 = (uint32_t)v152;
                do {
                    *(uint32_u *)(v154 - 8) = v153;
                    *(uint32_u *)(v154 - 4) = v13;
                    *(uint32_u *)v154 = 0;
                    v153 = v153 - 1;
                    v154 = v154 + (v1 << 3);
                    v155 = v155 - 1;
                } while (v155 != 0);
                this->f0x704_32 = v8;
                v10 = v8;
                v11 = v9;
                v12 = v5;
            }
        }
    }
L_b156:
    if (v10 == v11) {
        return v11 - v12;
    }
    if (a3 != NULL) {
        v156 = a3 + ((int64_t)(int32_t)((v10 - v12) * (uint32_t)v1) << 3);
        while (v10 < v11) {
            *(uint32_u *)v156 = 0;
            v157 = v10 + 1;
            v156 = v156 + ((int64_t)(int32_t)v1 << 3);
            v10 = v157;
        }
    }
    this->f0x704_32 = v11;
    return v11 - v12;
}
