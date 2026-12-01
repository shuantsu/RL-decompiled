/* class_141c7a0e0::vf13 @ 0x140927ef0
 * name: class_141c7a0e0::vf13 (vtable); C name class_141c7a0e0__vf13
 * 3039 bytes, 189 blocks, 786 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d09c0
 * calls:
 *   0x140927f12 sub_1403b6a50
 *   0x140927f29 sub_140412b90
 *   0x140927f34 sub_140412b90
 *   0x140927f64 (indirect)
 *   0x140927f80 (indirect)
 *   0x140927f90 (indirect)
 *   0x140927fb2 sub_14038f5c0
 *   0x14092800f (indirect)
 *   0x14092802d (indirect)
 *   0x140928072 (indirect)
 *   0x14092809f (indirect)
 *   0x1409280bd (indirect)
 *   0x1409280c6 sub_1407c2d00
 *   0x1409280d1 sub_1402d5420
 *   0x1409280e8 (indirect)
 *   0x1409280fe sub_1408f3850
 *   0x14092811a sub_1408efb20
 *   0x14092814f (indirect)
 *   0x140928171 (indirect)
 *   0x1409281bc (indirect)
 *   0x1409281e0 (indirect)
 *   0x1409281fe (indirect)
 *   0x140928207 sub_140900140
 *   0x140928212 sub_1408f76c0
 *   0x140928229 (indirect)
 *   0x14092823c sub_1408f3c20
 *   0x14092824e sub_1407b3170
 *   0x14092827f (indirect)
 *   0x1409282bf (indirect)
 *   0x1409282dc (indirect)
 *   0x140928300 sub_14032ce20
 *   0x140928313 sub_140324820
 *   0x14092835f (indirect)
 *   0x140928380 (indirect)
 *   0x140928392 sub_14038f5c0
 *   0x1409283a3 class_141ce7c58::class_141ce7c58
 *   0x1409283ef (indirect)
 *   0x140928410 (indirect)
 *   0x14092842c sub_1409274a0
 *   0x140928443 sub_140918160
 *   0x140928466 sub_140379980
 *   0x1409284b2 sub_1402d7bd0
 *   0x1409284d9 sub_140324c10
 *   0x140928549 sub_140324820
 *   0x14092857f (indirect)
 *   0x14092859c (indirect)
 *   0x1409285cc sub_140324c10
 *   0x14092860f (indirect)
 *   0x14092862f (indirect)
 *   0x140928645 sub_140925460
 *   0x140928651 sub_140917f40
 *   0x14092867f (indirect)
 *   0x14092869f (indirect)
 *   0x1409286cf (indirect)
 *   0x1409286e8 (indirect)
 *   0x14092870f (indirect)
 *   0x140928728 (indirect)
 *   0x14092874f (indirect)
 *   0x140928768 (indirect)
 *   0x14092877b sub_1406d56d0
 *   0x140928792 (indirect)
 *   0x1409287ae sub_14038f7b0
 *   0x1409287df (indirect)
 *   0x1409287f8 (indirect)
 *   0x14092880a (indirect)
 *   0x14092883f (indirect)
 *   0x14092885f (indirect)
 *   0x14092888f (indirect)
 *   0x1409288a8 (indirect)
 *   0x1409288cf (indirect)
 *   0x1409288e8 (indirect)
 *   0x14092890f (indirect)
 *   0x140928928 (indirect)
 *   0x14092895f (indirect)
 *   0x14092897f (indirect)
 *   0x1409289a1 sub_140379980
 *   0x1409289cf (indirect)
 *   0x1409289ef (indirect)
 *   0x140928a2f (indirect)
 *   0x140928a4f (indirect)
 *   0x140928a7f (indirect)
 *   0x140928a99 (indirect)
 * structure: 84 ifs, 0 switches, 25 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * class: class_141c7a0e0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 * interface:
 *   signature: i64@rax class_141c7a0e0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140927ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927ef0_1) == 116, "");

struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xf0_64, f0xf8_64, f0x118_32, f0x154_32, f0x164_32, f0x16c_32, f0x174_32, f0x1e0_64, f0x1e8_64, f0x1f0_32, … (17 in all) */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140927ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927ef0_32) == 84, "");

struct s_140927ef0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927ef0_33) == 32, "");

struct class_141ce7c58; /* likely: a class, its layout is in types.h */

struct s_140379980_0; /* likely: accessed elsewhere (types.h) */

// 0x140927ef0 class_141c7a0e0__vf13 (3039 bytes)
// likely: the result (heuristic)
uint64_t class_141c7a0e0__vf13(struct class_141c7a0e0 *this, struct s_140927ef0_1 *a2)
{
    struct s_140927ef0_32 *v1;
    void *v2, *v12, *v13, *v20, *v21, *v24, *v25, *v50, *v53, *v56, *v59, *v62, *v65, *v68, *v69, *v72,
        *v75, *v78, *v82, *v85, *v88, *v91, *v94;
    int32_t v3, v4, v7, v8, v10, v11, v15, v16, v18, v19, v22, v23, v26, v27, v31, v32, v35, v36, v40,
        v42, v43, v44, v48, v51, v52, v54, v55, v57, v58, v60, v61, v63, v64, v66, v67, v70, v71, v73,
        v74, v76, v77, v79, v80, v83, v84, v86, v87, v89, v90, v92, v93, v95, v96;
    struct s_140927ef0_33 *v5;
    uint64_t v6, v9, v14, v17, v28, v29, v30, v34, v39, v45, v46, v47, v49;
    struct class_141ce7c58 *v33, *v38;
    struct class_141ce7c58 *v37;
    float v41;
    struct s_140379980_0 *v81;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1403b6a50(this, a2);
    v1 = (struct s_140927ef0_32 *)sub_140412b90(sub_140412b90(a2, (void *)this + 256) /* likely */, (void *)this + 268) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)this + 280, 4) /* likely */;
    } else {
        v2 = (void *)this + 283;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    VCALL(a2, 7)(a2, (void *)this + 248) /* likely */;
    if (a2->f0x18_32 != 0) {
        if ((int32_t)a2->f0x8_32 <= 769) {
            v5 = (struct s_140927ef0_33 *)sub_14038f5c0(32) /* likely */;
            *(ptr_u *)shadow_0 = v5;
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                *(uint128_u *)&v5->f0x10_64 = 0;
                v5->f0x0_64 = 0;
                v5->f0x8_64 = 0;
                v5->f0x10_64 = 0;
                v5->f0x18_64 = 0;
            }
            this->f0xf0_64 = (uint64_t)v5;
            *(uint32_u *)shadow_1 = 32;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v6 = (uint64_t)&shadow_1[3];
                v7 = 3;
                do {
                    VCALL(a2, 1)(a2, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            if (a2->f0x1c_32 != 0 || (int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
                sub_1408f3850(a2, v5);
            } else {
                VCALL(a2, 6)(a2, (int64_t)(int32_t)v5->f0x8_32 << 5, (int64_t)(int32_t)v5->f0xc_32 << 5) /* likely */;
                if (a2->f0x18_32 != 0) {
                    if (a2->f0x50_32 == 0) {
                        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                    } else {
                        v9 = (uint64_t)&shadow_0[3];
                        v10 = 3;
                        do {
                            VCALL(a2, 1)(a2, v9, 1) /* likely */;
                            v11 = v10 - 1;
                            v9 = v9 - 1;
                            v10 = v11;
                        } while (v10 > -1);
                    }
                    sub_1407c2d00(v5, *(uint32_u *)shadow_0);
                    sub_1402d5420(v5, *(uint32_u *)shadow_0);
                    VCALL(a2, 1)(a2, v5->f0x0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
                    v12 = (void *)a2 + 80;
                    v13 = (void *)a2 + 28;
                    goto L_b43;
                }
            }
            v12 = (void *)a2 + 80;
            v13 = (void *)a2 + 28;
            goto L_b43;
        }
    }
    sub_1408efb20(a2, (void *)this + 208) /* likely */;
    *(uint32_u *)shadow_1 = 6;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v14 = (uint64_t)&shadow_1[3];
        v15 = 3;
        do {
            VCALL(a2, 1)(a2, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    if (a2->f0x1c_32 != 0) {
        sub_1408f3c20(a2, (void *)this + 176);
        v5 = (void *)this + 176;
        v12 = (void *)a2 + 80;
        v13 = (void *)a2 + 28;
    } else if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_1408f3c20(a2, (void *)this + 176);
        v5 = (void *)this + 176;
        v12 = (void *)a2 + 80;
        v13 = (void *)a2 + 28;
    } else if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_1408f3c20(a2, (void *)this + 176);
        v5 = (void *)this + 176;
        v12 = (void *)a2 + 80;
        v13 = (void *)a2 + 28;
    } else {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb8_32 * 6, (int64_t)(int32_t)this->f0xbc_32 * 6) /* likely */;
        if (a2->f0x18_32 == 0) {
            v5 = (void *)this + 176;
            v12 = (void *)a2 + 80;
            v13 = (void *)a2 + 28;
        } else {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v17 = (uint64_t)&shadow_0[3];
                v18 = 3;
                do {
                    VCALL(a2, 1)(a2, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            sub_140900140((void *)this + 176, *(uint32_u *)shadow_0);
            sub_1408f76c0((void *)this + 176, *(uint32_u *)shadow_0);
            VCALL(a2, 1)(a2, this->f0xb0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
            v5 = (void *)this + 176;
            v12 = (void *)a2 + 80;
            v13 = (void *)a2 + 28;
        }
    }
L_b43:
    sub_1407b3170((void *)v5 + 16, a2, 8);
    if (a2->f0x18_32 == 0) {
        if (*(uint32_u *)v13 != 0) {
            this->f0x174_32 = 18;
            if (*(uint32_u *)v12 == 0) {
                v20 = (void *)this + 372;
                VCALL(a2, 1)(a2, v20, 4) /* likely */;
            } else {
                v21 = (void *)this + 375;
                v22 = 3;
                do {
                    VCALL(a2, 1)(a2, v21, 1) /* likely */;
                    v23 = v22 - 1;
                    v21 = v21 - 1;
                    v22 = v23;
                } while (v22 > -1);
                v12 = (void *)a2 + 80;
            }
        }
    } else if (*(uint32_u *)v12 == 0) {
        v24 = (void *)this + 372;
        VCALL(a2, 1)(a2, v24, 4) /* likely */;
    } else {
        v25 = (void *)this + 375;
        v26 = 3;
        do {
            VCALL(a2, 1)(a2, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
        v12 = (void *)a2 + 80;
    }
    if ((int32_t)this->f0x174_32 >= 17 && (int32_t)a2->f0x8_32 <= 592) {
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        sub_14032ce20(a2, &local_58);
        *(uint64_u *)local_50 = 0;
        v28 = local_58;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 < 823) {
        this->f0x1f0_32 = 0;
        if (this->f0x1f4_32 != 0) {
            this->f0x1f4_32 = 0;
            v29 = this->f0x1e8_64;
            if (v29 != 0) {
                this->f0x1e8_64 = sub_140324c10(v29, 0, 8) /* likely */;
            }
        }
        this->f0xa0_32 = 0;
    } else {
        if (a2->f0x18_32 == 0) {
            *(uint32_u *)shadow_0 = this->f0x1e0_64 != 0;
            if (*(uint32_u *)v12 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v30 = (uint64_t)&shadow_0[3];
                v31 = 3;
                do {
                    VCALL(a2, 1)(a2, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            if (*(uint32_u *)shadow_0 != 0) {
                v33 = (struct class_141ce7c58 *)this->f0x1e0_64;
                sub_1409274a0(v33, a2, 0, 0xffffffff) /* likely */;
            }
        } else {
            *(uint32_u *)shadow_0 = 0;
            this->f0x1e0_64 = 0;
            if (*(uint32_u *)v12 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v34 = (uint64_t)&shadow_0[3];
                v35 = 3;
                do {
                    VCALL(a2, 1)(a2, v34, 1) /* likely */;
                    v36 = v35 - 1;
                    v34 = v34 - 1;
                    v35 = v36;
                } while (v35 > -1);
            }
            if (*(uint32_u *)shadow_0 != 0) {
                v37 = (struct class_141ce7c58 *)sub_14038f5c0(1408) /* likely */;
                *(ptr_u *)shadow_1 = v37;
                if (v37 == NULL) {
                    v38 = NULL;
                } else {
                    v38 = (struct class_141ce7c58 *)class_141ce7c58__ctor(v37);
                }
                this->f0x1e0_64 = (uint64_t)v38;
                sub_1409274a0(v38, a2, 0, 0xffffffff) /* likely */;
            }
        }
        if ((int32_t)a2->f0x8_32 < 829) {
            if (a2->f0x18_32 != 0) {
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                sub_140379980(a2, &local_58);
                if (*(int32_u *)local_50 >= 1) {
                    v39 = 0;
                    v40 = 0;
                    do {
                        v41 = *(float_u *)(v39 + local_58) / this->f0x118_f32;
                        v42 = this->f0x1f0_32;
                        v43 = v42 + 1;
                        this->f0x1f0_32 = v43;
                        v44 = this->f0x1f4_32;
                        if (v43 <= v44) goto continue_b87;
                        v45 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 24);
                        this->f0x1f4_32 = v45;
                        v46 = this->f0x1e8_64;
                        if (v46 != 0 || (int32_t)v45 >= 1) {
                            this->f0x1e8_64 = sub_140324c10(v46, (uint32_t)(v45 * 3) << 3, 8) /* likely */;
                        }
                    continue_b87:
                        v47 = this->f0x1e8_64 + (int64_t)v42 * 24;
                        *(uint32_u *)v47 = 0x3f800000;
                        *(float_u *)(v47 + 4) = v41;
                        *(uint32_u *)(v47 + 8) = 0x3dcccccd;
                        *(uint32_u *)(v47 + 12) = 0x42700000;
                        *(uint32_u *)(v47 + 16) = 1;
                        *(uint32_u *)(v47 + 20) = 0x3030301;
                        v48 = v40 + 1;
                        v39 = v39 + 4;
                        v40 = v48;
                    } while (v40 < *(int32_u *)local_50);
                }
                *(uint64_u *)local_50 = 0;
                v49 = local_58;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
            }
        } else {
            sub_140918160(a2, (void *)this + 488);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 160, 4) /* likely */;
        } else {
            v50 = (void *)this + 163;
            v51 = 3;
            do {
                VCALL(a2, 1)(a2, v50, 1) /* likely */;
                v52 = v51 - 1;
                v50 = v50 - 1;
                v51 = v52;
            } while (v51 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 < 859) {
        this->f0xa4_32 = 0;
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 164, 4) /* likely */;
    } else {
        v53 = (void *)this + 167;
        v54 = 3;
        do {
            VCALL(a2, 1)(a2, v53, 1) /* likely */;
            v55 = v54 - 1;
            v53 = v53 - 1;
            v54 = v55;
        } while (v54 > -1);
    }
    sub_140925460((void *)this + 96, a2, this);
    sub_140917f40(a2, (void *)this + 112);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 136, 4) /* likely */;
    } else {
        v56 = (void *)this + 139;
        v57 = 3;
        do {
            VCALL(a2, 1)(a2, v56, 1) /* likely */;
            v58 = v57 - 1;
            v56 = v56 - 1;
            v57 = v58;
        } while (v57 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 140, 4) /* likely */;
    } else {
        v59 = (void *)this + 143;
        v60 = 3;
        do {
            VCALL(a2, 1)(a2, v59, 1) /* likely */;
            v61 = v60 - 1;
            v59 = v59 - 1;
            v60 = v61;
        } while (v60 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 144, 4) /* likely */;
    } else {
        v62 = (void *)this + 147;
        v63 = 3;
        do {
            VCALL(a2, 1)(a2, v62, 1) /* likely */;
            v64 = v63 - 1;
            v62 = v62 - 1;
            v63 = v64;
        } while (v63 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 148, 4) /* likely */;
    } else {
        v65 = (void *)this + 151;
        v66 = 3;
        do {
            VCALL(a2, 1)(a2, v65, 1) /* likely */;
            v67 = v66 - 1;
            v65 = v65 - 1;
            v66 = v67;
        } while (v66 > -1);
    }
    if (a2->f0x70_32 != 0) {
        sub_1406d56d0(a2, (void *)this + 304);
        v68 = (void *)this->f0xf8_64;
        if (v68 != NULL) {
            VCALL(v68, 13)(v68, a2) /* likely */;
        }
    }
    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 >= 532) {
        sub_14038f7b0(a2, (void *)this + 400);
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 456, 4) /* likely */;
        } else {
            v69 = (void *)this + 459;
            v70 = 3;
            do {
                VCALL(a2, 1)(a2, v69, 1) /* likely */;
                v71 = v70 - 1;
                v69 = v69 - 1;
                v70 = v71;
            } while (v70 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 > 599) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 460, 4) /* likely */;
        } else {
            v72 = (void *)this + 463;
            v73 = 3;
            do {
                VCALL(a2, 1)(a2, v72, 1) /* likely */;
                v74 = v73 - 1;
                v72 = v72 - 1;
                v73 = v74;
            } while (v73 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 464, 4) /* likely */;
        } else {
            v75 = (void *)this + 467;
            v76 = 3;
            do {
                VCALL(a2, 1)(a2, v75, 1) /* likely */;
                v77 = v76 - 1;
                v75 = v75 - 1;
                v76 = v77;
            } while (v76 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 468, 4) /* likely */;
        } else {
            v78 = (void *)this + 471;
            v79 = 3;
            do {
                VCALL(a2, 1)(a2, v78, 1) /* likely */;
                v80 = v79 - 1;
                v78 = v78 - 1;
                v79 = v80;
            } while (v79 > -1);
        }
        if (a2->f0x50_32 == 0) {
            v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, (void *)this + 472, 4) /* likely */;
        } else {
            v82 = (void *)this + 475;
            v83 = 3;
            do {
                v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, v82, 1) /* likely */;
                v84 = v83 - 1;
                v82 = v82 - 1;
                v83 = v84;
            } while (v83 > -1);
        }
    } else {
        v81 = (struct s_140379980_0 *)this->vt->vf81(this) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 < 801) {
        this->f0xa8_32 = 0;
    } else if (a2->f0x50_32 == 0) {
        v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, (void *)this + 168, 4) /* likely */;
    } else {
        v85 = (void *)this + 171;
        v86 = 3;
        do {
            v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, v85, 1) /* likely */;
            v87 = v86 - 1;
            v85 = v85 - 1;
            v86 = v87;
        } while (v86 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 797) {
        v81 = (struct s_140379980_0 *)sub_140379980(a2, (void *)this + 376);
    }
    if ((int32_t)a2->f0x8_32 < 804) {
        this->f0x164_32 = 1;
    } else if (a2->f0x50_32 == 0) {
        v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, (void *)this + 356, 4) /* likely */;
    } else {
        v88 = (void *)this + 359;
        v89 = 3;
        do {
            v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, v88, 1) /* likely */;
            v90 = v89 - 1;
            v88 = v88 - 1;
            v89 = v90;
        } while (v89 > -1);
    }
    if ((int32_t)a2->f0x8_32 < 848) {
        this->f0x16c_32 = 0;
        this->f0x154_32 = 0;
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 364, 4) /* likely */;
        } else {
            v91 = (void *)this + 367;
            v92 = 3;
            do {
                VCALL(a2, 1)(a2, v91, 1) /* likely */;
                v93 = v92 - 1;
                v91 = v91 - 1;
                v92 = v93;
            } while (v92 > -1);
        }
        if (a2->f0x50_32 == 0) {
            v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, (void *)this + 340, 4) /* likely */;
        } else {
            v94 = (void *)this + 343;
            v95 = 3;
            do {
                v81 = (struct s_140379980_0 *)VCALL(a2, 1)(a2, v94, 1) /* likely */;
                v96 = v95 - 1;
                v94 = v94 - 1;
                v95 = v96;
            } while (v95 > -1);
        }
    }
    return (uint64_t)v81;
}
