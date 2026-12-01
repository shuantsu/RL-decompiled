/* class_141ca1700::vf78 @ 0x1407cbbc0
 * name: class_141ca1700::vf78 (vtable); C name class_141ca1700__vf78
 * 2023 bytes, 117 blocks, 499 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cbc0d atexit
 *   0x1407cbc42 sub_140324c10
 *   0x1407cbc74 sub_1402d7bd0
 *   0x1407cbc98 sub_140324c10
 *   0x1407cbcba memset (import)
 *   0x1407cbd1a sub_140324c10
 *   0x1407cbe29 sub_140324820
 *   0x1407cbe48 sub_140324820
 *   0x1407cbe82 memmove (import)
 *   0x1407cbe96 sub_1402d7bd0
 *   0x1407cbeb9 sub_140324c10
 *   0x1407cbf5b sub_1407c30d0
 *   0x1407cbf93 sub_14079d750
 *   0x1407cbfb0 sub_1407a2e40
 *   0x1407cbfc9 sub_140324820
 *   0x1407cbfe6 sub_140324820
 *   0x1407cc034 sub_1407eac80
 *   0x1407cc0a7 sub_1402d7bd0
 *   0x1407cc0ce sub_140324c10
 *   0x1407cc0ee sub_14079de00
 *   0x1407cc180 sub_1402d7bd0
 *   0x1407cc19e sub_140324c10
 *   0x1407cc1ea sub_140324c10
 *   0x1407cc22b sub_14079f8f0
 *   0x1407cc238 sub_1417096b8
 *   0x1407cc269 sub_1417096b8
 *   0x1407cc28e (indirect)
 *   0x1407cc2bd sub_1407a6800
 *   0x1407cc2d1 sub_1407b4110
 *   0x1407cc2fc sub_1407b4210
 *   0x1407cc366 sub_140324c10
 * tail calls:
 *   sub_1407aacc0
 * structure: 62 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe240 g_1424fe240 read|write 8
 *   0x1424fe248 g_1424fe248 read|write 4,8
 *   0x1424fe24c g_1424fe24c read|write 4
 *   0x1424fe250 g_1424fe250 read|write 4
 * class: class_141ca1700 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x70_32, f0xa0_64, f0xa8_32, f0xc0_64, f0xc8_64, f0xd0_64, f0xf0_64, f0xf8_32, f0xfc_32, f0x2e0_64, f0x2e8_64 */

struct s_1407cbbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbbc0_32) == 24, "");

struct s_1407cbbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbbc0_33) == 24, "");

struct s_1407a2e40_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cbbc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407cbbc0_35 * */
    uint64_t f0x8_64; /* struct s_1407cbbc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbbc0_34) == 16, "");

struct s_1407cbbc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbbc0_35) == 128, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cbbc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbbc0_36) == 10, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b4210_2; /* likely: accessed elsewhere (types.h) */

// 0x1407cbbc0 class_141ca1700__vf78 (2023 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf78(struct class_141ca1700 *this)
{
    uint32_t v1, v7, v27, v104;
    int32_t v2, v12, v16, v19, v21, v23, v24, v28, v30, v31, v32, v37, v45, v47, v49, v51, v53, v55, v57,
        v61, v66, v68, v69, v70, v71, v72, v76, v80, v83, v84, v86, v90, v94, v99, v102, v103, v106, v111,
        v112;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v13, v18, v20, v25, v26, v29, v34, v36, v38, v39, v40, v42,
        v44, v46, v48, v50, v56, v59, v60, v65, v67, v73, v74, v75, v77, v79, v87, v89, v93, v98, v105,
        v107, v110;
    int64_t v4, v33, v35;
    void *v14, *v15, *v17, *v41, *v43, *v78, *v82, *v85, *v88, *v91, *v92, *v100, *v101, *v108, *v109;
    struct s_1407cbbc0_32 *v22;
    struct s_1407cbbc0_33 *v52;
    struct s_1407a2e40_0 *v54, *v58;
    struct s_1407cbbc0_34 *v62, *v95, *v97;
    struct s_1407cbbc0_35 *v63, *v96;
    struct s_1407eac80_0 *v64;
    struct s_1407cbbc0_36 *v81;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint16_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1424fe250;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe250 = v1 | 1;
        *(uint64_u *)&g_1424fe240 = 0;
        *(uint64_u *)&g_1424fe248 = 0;
        atexit(sub_141a11270);
    }
    v2 = *(uint32_u *)&g_1424fe24c;
    *(uint32_u *)&g_1424fe248 = 0;
    if (v2 > -1 || v2 == 0) {
        v3 = 0;
        v4 = (uint32_t)v2;
    } else {
        *(uint32_u *)&g_1424fe24c = 0;
        v5 = *(uint64_u *)&g_1424fe240;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            *(uint64_u *)&g_1424fe240 = sub_140324c10(v5, 0, 8) /* likely */;
            v3 = *(uint32_u *)&g_1424fe248;
            v4 = *(uint32_u *)&g_1424fe24c;
        }
    }
    v6 = (int32_t)this->f0x68_32;
    v7 = v6 + v3;
    *(uint32_u *)&g_1424fe248 = v7;
    if ((int32_t)v7 > (int32_t)v4) {
        v8 = sub_1402d7bd0(v7, v4, 2);
        *(uint32_u *)&g_1424fe24c = v8;
        v9 = *(uint64_u *)&g_1424fe240;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)&g_1424fe240 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        }
    }
    memset(*(uint64_u *)&g_1424fe240 + ((int64_t)(int32_t)v3 << 1), 0, v6 << 1) /* likely */;
    if ((int32_t)this->f0x68_32 >= 1) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = this->f0x60_64 + v10;
            if (*(int32_u *)(v13 + 24) > 0) {
                v14 = (void *)(v13 + 40);
                if (*(int32_u *)v14 > 0) goto continue_b19;
                v15 = (void *)(v13 + 44);
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v14 = 0;
                if (v16 > -1) goto continue_b19;
                *(uint32_u *)v15 = 0;
                v17 = (void *)(v13 + 32);
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    *(uint64_u *)v17 = sub_140324c10(v18, 0, 8) /* likely */;
                }
            } else if (*(int32_u *)(v13 + 40) <= 0) {
                *(uint16_u *)(v11 + *(uint64_u *)&g_1424fe240) = 0xffff;
            }
        continue_b19:
            v19 = v12 + 1;
            v10 = v10 + 56;
            v11 = v11 + 2;
            v12 = v19;
        } while (v12 < (int32_t)this->f0x68_32);
    }
    if ((int32_t)this->f0xa8_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v20 + this->f0xa0_64);
            *(uint16_u *)(*(uint64_u *)&g_1424fe240 + ((uint64_t)v22->f0x14_16 << 1)) = 0;
            *(uint16_u *)(*(uint64_u *)&g_1424fe240 + ((uint64_t)v22->f0x16_16 << 1)) = 0;
            v23 = v21 + 1;
            v20 = v20 + 8;
            v21 = v23;
        } while (v21 < (int32_t)this->f0xa8_32);
    }
    v24 = this->f0x68_32;
    if (v24 < 1) {
        v25 = (uint32_t)v24;
    } else {
        v26 = 0;
        v27 = 0;
        v28 = 0;
        do {
            v29 = v26 + *(uint64_u *)&g_1424fe240;
            if (*(uint16_u *)v29 != 0xffff) {
                *(uint16_u *)v29 = v27;
                v27 = v27 + 1;
            }
            v30 = v28 + 1;
            v31 = this->f0x68_32;
            v26 = v26 + 2;
            v28 = v30;
        } while (v28 < v31);
        v25 = (uint32_t)v31;
    }
    v32 = v25 - 1;
    if (v32 >= 0) {
        v33 = (int32_t)v25;
        v34 = v33 * 56;
        shadow_0 = v34;
        v35 = v32;
        v36 = (int64_t)v32 * 56;
        v37 = v32;
        do {
            if (*(uint16_u *)(*(uint64_u *)&g_1424fe240 + (v35 << 1)) != 0xffff) goto continue_b49;
            if (v35 < v33) {
                v38 = v36;
                v39 = v33 - v35;
                do {
                    v40 = this->f0x60_64 + v38;
                    *(uint64_u *)(v40 + 40) = 0;
                    v41 = (void *)(v40 + 32);
                    v42 = *(uint64_u *)v41;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        *(uint64_u *)v41 = 0;
                    }
                    *(uint64_u *)(v40 + 24) = 0;
                    v43 = (void *)(v40 + 16);
                    v44 = *(uint64_u *)v43;
                    if (v44 != 0) {
                        sub_140324820(v44) /* likely */;
                        *(uint64_u *)v43 = 0;
                    }
                    v38 = v38 + 56;
                    v39 = v39 - 1;
                } while (v39 != 0);
                v34 = shadow_0;
            }
            v45 = ~v37 + this->f0x68_32;
            if (v45 != 0) {
                v46 = this->f0x60_64;
                memmove(v46 + v36, v46 + v34, (int64_t)v45 * 56) /* likely */;
            }
            this->f0x68_32 = this->f0x68_32 - 1;
            v47 = (uint32_t)sub_1402d7bd0(this->f0x68_32, this->f0x6c_32, 56);
            if ((uint32_t)v47 != this->f0x6c_32) {
                this->f0x6c_32 = v47;
                v48 = this->f0x60_64;
                if (v48 != 0 || v47 >= 1) {
                    this->f0x60_64 = sub_140324c10(v48, (uint32_t)(v47 * 56), 8) /* likely */;
                }
            }
        continue_b49:
            v34 = v34 - 56;
            shadow_0 = v34;
            v49 = v37 - 1;
            v35 = v35 - 1;
            v33 = v33 - 1;
            v36 = v36 - 56;
            v37 = v49;
        } while (v37 > -1);
    }
    if ((int32_t)this->f0xa8_32 >= 1) {
        v50 = 0;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(v50 + this->f0xa0_64);
            v52->f0x14_16 = *(uint16_u *)(*(uint64_u *)&g_1424fe240 + ((uint64_t)v52->f0x14_16 << 1));
            v52->f0x16_16 = *(uint16_u *)(*(uint64_u *)&g_1424fe240 + ((uint64_t)v52->f0x16_16 << 1));
            v53 = v51 + 1;
            v50 = v50 + 8;
            v51 = v53;
        } while (v51 < (int32_t)this->f0xa8_32);
    }
    v54 = (struct s_1407a2e40_0 *)this->f0x2e8_64;
    if (v54 != NULL) {
        sub_1407c30d0(v54, *(uint32_u *)&g_1424fe248);
        v55 = this->f0x68_32 - 1;
        if (v55 >= 0) {
            v56 = (int64_t)v55 * 56;
            v57 = v55;
            do {
                v58 = (struct s_1407a2e40_0 *)this->f0x2e8_64;
                sub_14079d750(local_68, this->f0x60_64 + v56);
                local_30 = v57;
                sub_1407a2e40(v58, &shadow_0, local_68, 0);
                local_40 = 0;
                v59 = local_48;
                if (v59 != 0) {
                    sub_140324820(v59) /* likely */;
                    local_48 = 0;
                }
                local_50 = 0;
                v60 = local_58;
                if (v60 != 0) {
                    sub_140324820(v60) /* likely */;
                }
                v61 = v57 - 1;
                v56 = v56 - 56;
                v57 = v61;
            } while (v57 > -1);
        }
    }
    v62 = (struct s_1407cbbc0_34 *)this->f0xc8_64;
    while (v62 != NULL) {
        v63 = (struct s_1407cbbc0_35 *)v62->f0x0_64;
        if (v63->f0x78_64 != 0) {
            v64 = (struct s_1407eac80_0 *)this->f0x2e0_64;
            if (v64 != NULL) {
                *(uint128_u *)local_88 = *(uint128_u *)&v63->f0x78_64;
                sub_1407eac80(v64, local_88);
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)&local_78[8] = 0xffffffff;
                *(uint128_u *)&v63->f0x78_64 = *(uint128_u *)local_78;
            }
        }
        if ((int32_t)v63->f0x18_32 >= 1) {
            v65 = 0;
            v66 = 0;
            do {
                v67 = v63->f0x10_64 + v65;
                *(uint16_u *)v67 = *(uint16_u *)(*(uint64_u *)&g_1424fe240 + ((uint64_t)*(uint16_u *)v67 << 1));
                v68 = v66 + 1;
                v65 = v65 + 2;
                v66 = v68;
            } while (v66 < (int32_t)v63->f0x18_32);
        }
        v69 = this->f0xf8_32;
        v70 = v69 + 1;
        this->f0xf8_32 = v70;
        v71 = this->f0xfc_32;
        if (v70 <= v71) goto continue_b76;
        v72 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 176);
        this->f0xfc_32 = v72;
        v73 = this->f0xf0_64;
        if (v73 != 0 || v72 >= 1) {
            this->f0xf0_64 = sub_140324c10(v73, (uint32_t)(v72 * 176), 8) /* likely */;
        }
    continue_b76:
        v74 = (int64_t)v69 * 176;
        sub_14079de00(this->f0xf0_64 + v74, v63);
        *(uint16_u *)(this->f0xf0_64 + v74 + 8) = v69;
        v63->f0x8_16 = v69;
        v62 = (struct s_1407cbbc0_34 *)v62->f0x8_64;
    }
    if ((int32_t)this->f0x68_32 >= 1) {
        shadow_0 = 0;
        v75 = 0;
        v76 = 0;
        do {
            v77 = this->f0x60_64 + v75;
            v78 = (void *)(v77 + 24);
            if (*(int32_u *)v78 >= 1) {
                v79 = 0;
                v80 = 0;
                do {
                    v81 = *(ptr_u *)(v79 + *(uint64_u *)(v77 + 16));
                    v82 = (void *)(v77 + 40);
                    v83 = *(uint32_u *)v82;
                    v84 = v83 + 1;
                    *(uint32_u *)v82 = v84;
                    v85 = (void *)(v77 + 44);
                    v86 = *(uint32_u *)v85;
                    if (v84 <= v86) goto continue_b86;
                    v87 = sub_1402d7bd0((uint32_t)v84, (uint32_t)v86, 2);
                    *(uint32_u *)v85 = v87;
                    v88 = (void *)(v77 + 32);
                    v89 = *(uint64_u *)v88;
                    if (v89 != 0 || (int32_t)v87 >= 1) {
                        *(uint64_u *)v88 = sub_140324c10(v89, (uint32_t)(v87 << 1), 8) /* likely */;
                    }
                continue_b86:
                    *(uint16_u *)(*(uint64_u *)(v77 + 32) + ((int64_t)v83 << 1)) = v81->f0x8_16;
                    v90 = v80 + 1;
                    v79 = v79 + 8;
                    v80 = v90;
                } while (v80 < *(int32_u *)v78);
                v75 = shadow_0;
            }
            *(uint32_u *)v78 = 0;
            v91 = (void *)(v77 + 28);
            if (*(uint32_u *)v91 == 0) goto continue_b91;
            *(uint32_u *)v91 = 0;
            v92 = (void *)(v77 + 16);
            v93 = *(uint64_u *)v92;
            if (v93 != 0) {
                *(uint64_u *)v92 = sub_140324c10(v93, 0, 8) /* likely */;
            }
        continue_b91:
            v94 = v76 + 1;
            v75 = v75 + 56;
            shadow_0 = v75;
            v76 = v94;
        } while (v76 < (int32_t)this->f0x68_32);
    }
    v95 = (struct s_1407cbbc0_34 *)this->f0xc8_64;
    while (v95 != NULL) {
        v96 = (struct s_1407cbbc0_35 *)v95->f0x0_64;
        if (v96 != NULL) {
            sub_14079f8f0(v96);
            sub_14038f780();
        }
        v95 = (struct s_1407cbbc0_34 *)v95->f0x8_64;
    }
    v97 = (struct s_1407cbbc0_34 *)this->f0xc8_64;
    while (v97 != NULL) {
        v97 = (struct s_1407cbbc0_34 *)v97->f0x8_64;
        sub_14038f780();
        this->f0xc8_64 = (uint64_t)v97;
    }
    this->f0xd0_64 = 0;
    this->f0xc8_64 = 0;
    VCALL(&this->f0xc0_64, 1)((void *)this + 192, 0) /* likely */;
    if ((int32_t)this->f0xf8_32 >= 1) {
        v98 = 0;
        v99 = 0;
        do {
            v100 = (void *)(this->f0xf0_64 + v98);
            if (v100 != NULL && *(uint64_u *)(v100 + 120) == 0) {
                sub_1407a6800(this, v100);
            }
            v101 = v100 + 16;
            sub_1407b4110(local_88, v101, *(uint64_u *)v100, 0);
            *(uint64_u *)(v100 + 52) = *(uint64_u *)local_88;
            *(uint32_u *)(v100 + 60) = *(uint32_u *)&local_88[8];
            sub_1407b4210(local_78, v101, *(uint64_u *)v100, 1);
            *(uint64_u *)(v100 + 76) = *(uint64_u *)local_78;
            *(uint32_u *)(v100 + 84) = *(uint32_u *)&local_78[8];
            v102 = v99 + 1;
            v98 = v98 + 176;
            v99 = v102;
        } while (v99 < (int32_t)this->f0xf8_32);
    }
    v103 = this->f0x68_32;
    if (v103 < 1) {
        v104 = v103;
        this->f0x70_32 = v104;
        sub_1407aacc0(this); return;
    }
    v105 = 0;
    v106 = 0;
    do {
        v107 = this->f0x60_64 + v105;
        *(uint32_u *)(v107 + 24) = 0;
        v108 = (void *)(v107 + 28);
        if (*(uint32_u *)v108 == 0) goto continue_b115;
        *(uint32_u *)v108 = 0;
        v109 = (void *)(v107 + 16);
        v110 = *(uint64_u *)v109;
        if (v110 != 0) {
            *(uint64_u *)v109 = sub_140324c10(v110, 0, 8) /* likely */;
        }
    continue_b115:
        v111 = v106 + 1;
        v112 = this->f0x68_32;
        v105 = v105 + 56;
        v106 = v111;
    } while (v106 < v112);
    v104 = v112;
    this->f0x70_32 = v104;
    sub_1407aacc0(this); return;
}
