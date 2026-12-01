/* class_141c076c0::vf83 @ 0x14058bad0
 * name: class_141c076c0::vf83 (vtable); C name class_141c076c0__vf83
 * 2368 bytes, 134 blocks, 630 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c67b0, unwind sub_1419c67e0, unwind sub_1419c6810
 * calls:
 *   0x14058bb80 sub_1403c4d50
 *   0x14058bba6 sub_1402d2f70
 *   0x14058bbbe sub_1402d7bd0
 *   0x14058bbdc sub_140324c10
 *   0x14058bc22 sub_1402d4220
 *   0x14058bc30 sub_140324820
 *   0x14058bc43 sub_140324820
 *   0x14058bc6b sub_1406b8c00
 *   0x14058bc77 sub_1406bc870
 *   0x14058bcbb sub_140477c60
 *   0x14058bcd0 sub_14039fd60
 *   0x14058bcdb sub_14039f1e0
 *   0x14058bd34 sub_140324c10
 *   0x14058bd62 sub_1402d7bd0
 *   0x14058bd81 sub_140324c10
 *   0x14058bd9d memcpy (import)
 *   0x14058bdba sub_1402d7bd0
 *   0x14058bdd9 sub_140324c10
 *   0x14058bdf4 memcpy (import)
 *   0x14058be2d sub_140324c10
 *   0x14058be4a memcpy (import)
 *   0x14058be59 sub_140324820
 *   0x14058be79 sub_140324820
 *   0x14058be90 sub_140324820
 *   0x14058bef2 sub_140324c10
 *   0x14058bf18 memcpy (import)
 *   0x14058bf2b memcpy (import)
 *   0x14058bf53 GetOutermost
 *   0x14058bf7c sub_140324c10
 *   0x14058bf9d memcpy (import)
 *   0x14058bfd1 sub_140324c10
 *   0x14058bff2 memcpy (import)
 *   0x14058c001 sub_1403c4d50
 *   0x14058c031 (indirect)
 *   0x14058c054 sub_140324820
 *   0x14058c066 GetOutermost
 *   0x14058c094 GetOutermost
 *   0x14058c0bd sub_140324c10
 *   0x14058c0e2 memcpy (import)
 *   0x14058c10e sub_140324c10
 *   0x14058c12f memcpy (import)
 *   0x14058c145 sub_1403c4d50
 *   0x14058c178 (indirect)
 *   0x14058c198 sub_140324820
 *   0x14058c1db sub_14039fd60
 *   0x14058c233 sub_1403ab3f0
 *   0x14058c258 sub_140396550
 *   0x14058c26f sub_140324820
 *   0x14058c2cd (indirect)
 *   0x14058c30a sub_14038f5c0
 *   0x14058c329 class_141c07128::class_141c07128
 *   0x14058c340 sub_14059a670
 *   0x14058c3d1 (indirect)
 *   0x14058c3e6 sub_140324820
 * structure: 68 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c06f30 u"%s contains no miplevels! Please delete."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2078 g_1422c2078 read 4
 *   0x1422c207c g_1422c207c read 4
 *   0x1422d1668 g_1422d1668 read 4
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424f7a58 g_1424f7a58 read|write|stored 8
 *   0x1424f7a68 g_1424f7a68 read|write 4
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * class: class_141c076c0 (slot 83, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 83 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 83 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 83 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 83 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i64@rax class_141c076c0__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf82 at 0x14059b7bd, through class_141c07340::vf83
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x40_64, f0x60_32, f0xe2_8, f0xec_32, f0x158_32, f0x200_8, f0x204_8, f0x204_32, f0x20c_64, f0x224_32, f0x228_32, f0x250_64, f0x258_64, f0x260_64, … (18 in all) */

struct s_14058bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_32) == 12, "");

struct s_14058bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14058bad0_34 * */
    uint8_t _pad_0x58[2600];
    uint64_t f0xa80_64; /* struct s_140477c60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_33) == 2696, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14058bad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14058bad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_34) == 136, "");

struct s_140477c60_0; /* likely: accessed elsewhere (types.h) */

struct s_14058bad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14058bad0_36 * */
    uint8_t _pad_0x68[360];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_35) == 476, "");

struct s_14058bad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_36) == 297, "");

struct s_14058bad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_37) == 24, "");

struct s_14058bad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_38) == 60, "");

struct s_14058bad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_39) == 24, "");

struct s_14058bad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_40) == 60, "");

struct s_14058bad0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_41) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141c07128; /* likely: a class, its layout is in types.h */

struct s_14058bad0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058bad0_42) == 24, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14058bad0 class_141c076c0__vf83 (2368 bytes)
// likely: the result (heuristic)
uint64_t class_141c076c0__vf83(struct class_141c076c0 *this)
{
    uint32_t v1, v2, v4, v6, v10, v11, v16, v21, v26, v32, v35, v47, v50, v51, v52, v54, v61, v66, v67,
        v68, v71, v72, v74, v75, v87;
    uint16_t v3;
    struct s_14058bad0_35 *v5;
    uint8_t v7, v18, v69, v73;
    uint64_t v8, v12, v14, v17, v19, v22, v24, v27, v31, v39, v40, v41, v46, v49, v57, v59, v60, v62,
        v63, v64, v65, v70, v89, v90, v96;
    struct s_14058bad0_38 *v9;
    int32_t v13, v15, v23, v25, v28, v30, v34, v36, v37, v48, v55, v58, v76, v77, v78, v79, v80, v81,
        v83, v84, v85, v86;
    struct s_14058bad0_40 *v20;
    bool v29, v53;
    struct s_14058bad0_32 *v33;
    void *v38, *v43, *v82;
    struct s_14058bad0_33 *v42;
    struct s_14058bad0_34 *v44;
    struct s_140477c60_0 *v45;
    int64_t v56;
    struct s_14058bad0_41 *v88;
    struct class_141c07128 *v91;
    struct class_141c07128 *v92;
    struct s_14058bad0_42 *v93;
    struct class_141c076c0 *v94;
    struct class_141c4b790 *v95;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v1 = this->f0x204_32 & 0xfffffffd;
    this->f0x204_32 = v1;
    v2 = this->f0x60_32;
    if (((uint8_t)v1 & 0x40) == 0) {
        v3 = v2;
    } else {
        v4 = v2 | 0x100;
        this->f0x60_32 = v4;
        v3 = v4;
    }
    if (((uint8_t)v1 & 8) != 0 && !((v3 >> 8) & 1)) {
        if ((int32_t)this->f0x158_32 >= 2 && this->f0xe2_8 != 16) {
            if (this->f0x20c_64 == 0) {
                v5 = (struct s_14058bad0_35 *)this->f0x28_64;
                if (v5 == NULL || (*(uint8_t *)(v5->f0x60_64 + 296) & 8) != 0) {
                    if (*(uint32_u *)&g_1423b8e00 != 0) {
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
                        v9 = (struct s_14058bad0_38 *)GetOutermost(this);
                        if (v9 != NULL) {
                            if (v9->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v9 + 72, &local_68);
                                v10 = *(uint32_u *)local_60;
                                v11 = 48;
                            } else {
                                local_68 = 0;
                                *(uint32_u *)local_60 = 16;
                                *(uint32_u *)&local_60[4] = 16;
                                v12 = sub_140324c10(0, 32, 8) /* likely */;
                                local_68 = v12;
                                v13 = *(uint32_u *)local_60;
                                if (v13 == 0) {
                                    v10 = v13;
                                    v11 = 48;
                                } else {
                                    memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                                    v10 = *(uint32_u *)local_60;
                                    v11 = 48;
                                }
                            }
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 5;
                            *(uint32_u *)&local_60[4] = 5;
                            v14 = sub_140324c10(0, 10, 8) /* likely */;
                            local_68 = v14;
                            v15 = *(uint32_u *)local_60;
                            if (v15 == 0) {
                                v10 = v15;
                                v11 = 16;
                            } else {
                                memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                                v10 = *(uint32_u *)local_60;
                                v11 = 16;
                            }
                        }
                        v16 = v11 | 1;
                        *(uint32_u *)shadow_0 = v16;
                        if ((uint32_t)((fn_t)v8)(*(uint64_u *)&g_1423e7a08, v10 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, &local_78, 0) /* likely */ == 0) {
                            v6 = v16;
                            v7 = 0;
                        } else {
                            v6 = v16;
                            v7 = 1;
                        }
                    }
                    if (((uint8_t)v6 & 1) != 0) {
                        v6 = v6 & 0xfffffffe;
                        *(uint64_u *)local_60 = 0;
                        v17 = local_68;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                        }
                    }
                    if (v7 != 0) {
                        this->f0x204_32 = this->f0x204_32 | 2;
                    } else {
                        *(uint128_u *)local_38 = *(uint128_u *)(GetOutermost(this) + 128);
                        if (*(uint32_u *)&g_1423b8e00 != 0) {
                            v18 = 0;
                        } else {
                            v19 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
                            v20 = (struct s_14058bad0_40 *)GetOutermost(this);
                            if (v20 != NULL) {
                                if (v20->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v20 + 72, &local_68);
                                    v6 = v6 | 0x80;
                                    v21 = *(uint32_u *)local_60;
                                } else {
                                    local_68 = 0;
                                    *(uint32_u *)local_60 = 16;
                                    *(uint32_u *)&local_60[4] = 16;
                                    v22 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_68 = v22;
                                    v23 = *(uint32_u *)local_60;
                                    if (v23 == 0) {
                                        v21 = v23;
                                    } else {
                                        memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                                        v21 = *(uint32_u *)local_60;
                                    }
                                    v6 = v6 | 0x80;
                                }
                            } else {
                                local_68 = 0;
                                *(uint32_u *)local_60 = 5;
                                *(uint32_u *)&local_60[4] = 5;
                                v24 = sub_140324c10(0, 10, 8) /* likely */;
                                local_68 = v24;
                                v25 = *(uint32_u *)local_60;
                                if (v25 == 0) {
                                    v21 = v25;
                                } else {
                                    memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
                                    v21 = *(uint32_u *)local_60;
                                }
                            }
                            v26 = v6 | 0x42;
                            *(uint32_u *)shadow_0 = v26;
                            if ((uint32_t)((fn_t)v19)(*(uint64_u *)&g_1423e7a08, v21 != 0 ? local_68 : (uint64_t)&g_141a682c0, local_38, &local_78, 0) /* likely */ == 0) {
                                v6 = v26;
                                v18 = 0;
                            } else {
                                v6 = v26;
                                v18 = 1;
                            }
                        }
                        if (((uint8_t)v6 & 2) != 0) {
                            *(uint64_u *)local_60 = 0;
                            v27 = local_68;
                            if (v27 != 0) {
                                sub_140324820(v27) /* likely */;
                            }
                        }
                        if (v18 != 0) {
                            this->f0x204_32 = this->f0x204_32 | 2;
                        }
                    }
                } else {
                    this->f0x204_32 = v1 | 2;
                    if ((void *)&local_78 != &v5->f0x1d0_64) {
                        v28 = v5->f0x1d8_32;
                        *(uint32_u *)&local_70[4] = v28;
                        *(uint32_u *)local_70 = v28;
                        if (v28 < 1) {
                            v29 = v28 == 0;
                            v30 = v28;
                            v31 = 0;
                        } else {
                            v31 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                            local_78 = v31;
                            v32 = *(uint32_u *)local_70;
                            v29 = v32 == 0;
                            v30 = v32;
                        }
                        if (!v29) {
                            if (v5->f0x1d8_32 == 0) {
                                memcpy(v31, &g_141a682c0, (int64_t)v30 << 1) /* likely */;
                            } else {
                                memcpy(v31, v5->f0x1d0_64, (int64_t)v30 << 1) /* likely */;
                            }
                        }
                    }
                }
            } else {
                this->f0x204_32 = v1 | 2;
                v33 = (struct s_14058bad0_32 *)sub_1403c4d50((void *)this + 524, &local_58);
                v34 = v33->f0x8_32;
                v35 = (int32_t)-(int32_t)(v34 != 0) + 2;
                sub_1402d2f70(&local_68, v33, v35);
                v36 = *(uint32_u *)local_60 + v35;
                *(uint32_u *)local_60 = v36;
                v37 = *(uint32_u *)&local_60[4];
                if (v36 <= v37) {
                    v38 = (void *)local_68;
                } else {
                    v39 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                    *(uint32_u *)&local_60[4] = v39;
                    v38 = (void *)local_68;
                    if (v38 != NULL || (int32_t)v39 >= 1) {
                        v38 = (void *)sub_140324c10(v38, (uint32_t)(v39 << 1), 8) /* likely */;
                        local_68 = (uint64_t)v38;
                    }
                }
                *(uint32_u *)(v38 + ((int64_t)(v34 == 0 ? v34 : v34 - 1) << 1)) = 46;
                v40 = local_68;
                *(uint64_u *)local_38 = v40;
                *(uint32_u *)&local_38[8] = *(uint32_u *)local_60;
                *(uint32_u *)&local_38[12] = *(uint32_u *)&local_60[4];
                sub_1402d4220(local_38, &local_48, *(uint64_u *)&g_1423b0d98 + 336);
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                }
                *(uint64_u *)local_50 = 0;
                v41 = local_58;
                if (v41 != 0) {
                    sub_140324820(v41) /* likely */;
                    local_58 = 0;
                }
                v42 = *(ptr_u *)&g_1424fb810;
                if (v42 != NULL) {
                    v43 = *(ptr_u *)&g_1424fb838;
                    if (v43 == NULL) {
                        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                        sub_1406bc870();
                        v43 = *(ptr_u *)&g_1424fb838;
                        if (v43 == NULL) goto L_b23;
                    }
                    v44 = (struct s_14058bad0_34 *)v42->f0x50_64;
                    if (v44 == NULL) goto L_b25;
                    while (v44 != v43) {
                        v44 = (struct s_14058bad0_34 *)v44->f0x80_64;
                        if (v44 == NULL) goto L_b25;
                    }
                L_b23:
                    v45 = (struct s_140477c60_0 *)v42->f0xa80_64;
                    if (v45 != NULL) {
                        if ((uint32_t)sub_140477c60(v45, this->f0x20c_64, &local_78) != 0) goto L_b48;
                    }
                }
            L_b25:
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                v46 = sub_14039fd60();
                sub_14039f1e0((uint32_t)v46, &local_68);
                v47 = *(uint32_u *)local_40;
                local_58 = 0;
                if (v47 == 0) {
                    v48 = *(uint32_u *)local_60;
                    *(uint32_u *)local_50 = v48;
                    *(uint32_u *)&local_50[4] = v48;
                    if (v48 < 1) {
                        v49 = 0;
                    } else {
                        v49 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                        local_58 = v49;
                    }
                    if (v48 == 0) {
                        v50 = v48;
                        v51 = v48;
                    } else {
                        memcpy(v49, local_68, (int64_t)v48 << 1) /* likely */;
                        v50 = v48;
                        v51 = v48;
                    }
                } else {
                    v52 = *(uint32_u *)local_60;
                    v53 = v52 == 0;
                    v54 = v53 ? v47 : v47 - 1;
                    *(uint32_u *)shadow_0 = v53 ? v52 : v52 - 1;
                    *(uint32_u *)&local_50[4] = 0;
                    v55 = v52 + v54;
                    *(uint32_u *)local_50 = 0;
                    if (v55 == 0) {
                        v56 = v52;
                        v57 = 0;
                        v58 = 0;
                        v51 = 0;
                        v49 = 0;
                    } else {
                        *(uint32_u *)&local_50[4] = v55;
                        if (v55 < 1) {
                            v56 = v52;
                            v57 = 0;
                            v58 = v55;
                            v51 = v55;
                            v49 = 0;
                        } else {
                            v57 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                            local_58 = v57;
                            v56 = *(uint32_u *)local_60;
                            v58 = v55;
                            v51 = v55;
                            v49 = v57;
                        }
                    }
                    if ((uint32_t)v56 == 0) {
                        v59 = 0;
                    } else {
                        v59 = (int32_t)v56;
                        *(uint32_u *)local_50 = v56;
                        if ((int32_t)v56 > v58) {
                            v60 = sub_1402d7bd0(v56, v51, 2);
                            v51 = v60;
                            *(uint32_u *)&local_50[4] = v60;
                            if (v57 != 0 || (int32_t)v60 >= 1) {
                                v57 = sub_140324c10(v57, (uint32_t)(v60 << 1), 8) /* likely */;
                                local_58 = v57;
                                v49 = v57;
                            }
                        }
                        memcpy(v57, local_68, v59 << 1) /* likely */;
                    }
                    v61 = v59 + v54;
                    *(uint32_u *)local_50 = v61;
                    if ((int32_t)v61 > (int32_t)v51) {
                        v62 = sub_1402d7bd0(v61, v51, 2);
                        v51 = v62;
                        *(uint32_u *)&local_50[4] = v62;
                        if (v57 != 0 || (int32_t)v62 >= 1) {
                            v49 = sub_140324c10(v57, (uint32_t)(v62 << 1), 8) /* likely */;
                        }
                    }
                    memcpy(v49 + ((int64_t)*(int32_u *)shadow_0 << 1), local_48, (int64_t)*(int32_u *)local_40 << 1) /* likely */;
                    local_58 = v49;
                    *(uint32_u *)local_50 = v61;
                    *(uint32_u *)&local_50[4] = v51;
                    v50 = v61;
                }
                v63 = local_78;
                if (v63 != 0) {
                    sub_140324820(v63) /* likely */;
                }
                local_78 = v49;
                *(uint32_u *)local_70 = v50;
                *(uint32_u *)&local_70[4] = v51;
                *(uint64_u *)local_60 = 0;
                v64 = local_68;
                if (v64 != 0) {
                    sub_140324820(v64) /* likely */;
                }
            L_b48:
                *(uint64_u *)local_40 = 0;
                v65 = local_48;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                }
            }
        }
    }
    v66 = this->f0x204_32;
    if (((uint8_t)v66 & 2) == 0 || *(uint32_u *)&g_1422d1668 == 0) {
        v67 = 0;
    } else {
        v67 = 2;
    }
    this->f0x204_32 = (v66 & 0xfffffffd) | v67;
    v68 = this->f0x60_32 & 1;
    v69 = this->f0x200_8;
    v70 = sub_14039fd60();
    v71 = this->f0x204_32;
    if (((uint32_t)v70 & 0x3063) == 0 || v69 != 3 || v68 == 0) {
        v72 = v69;
    } else {
        v72 = 2;
    }
    if (v72 == this->f0x200_8) {
        v73 = v71;
    } else {
        v74 = v71 & 0xfffffffd;
        this->f0x204_32 = v74;
        v73 = v74;
    }
    v75 = this->f0x158_32;
    v76 = v75 - this->f0x26c_32;
    v77 = v76 < 1 ? 0 : v76;
    if (v75 != 0) {
        if ((v73 & 2) == 0) {
            this->f0x224_32 = *(uint32_u *)&g_1422c2078;
            v78 = *(uint32_u *)&g_1422c2078;
        } else {
            this->f0x224_32 = *(uint32_u *)&g_1422c207c;
            v78 = *(uint32_u *)&g_1422c207c;
        }
        v79 = v75 - this->f0xec_32;
        v80 = v79 <= v78 ? v79 : v78;
        v81 = v80 >= v77 ? v80 : v77;
        this->f0x224_32 = v81;
        v82 = (void *)this->f0x270_64;
        if (v82 == NULL) {
            v83 = v81;
        } else {
            v84 = (uint32_t)VCALL(v82, 4)(v82, (uint32_t)v81, (uint32_t)v79) /* likely */;
            v85 = this->f0x224_32;
            v86 = v85 >= v84 ? v85 : v84;
            this->f0x224_32 = v86;
            v83 = v86;
        }
        v87 = v83 > 0 ? v83 : 1;
    } else {
        v88 = (struct s_14058bad0_41 *)sub_1403ab3f0(this, local_38, 0);
        if (v88->f0x8_32 == 0) {
            v89 = (uint64_t)&g_141a682c0;
        } else {
            v89 = v88->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"%s contains no miplevels! Please delete.", v89) /* likely */;
        *(uint64_u *)&local_38[8] = 0;
        v90 = *(uint64_u *)local_38;
        if (v90 != 0) {
            sub_140324820(v90) /* likely */;
        }
        v87 = 0;
    }
    this->f0x224_32 = v87;
    this->f0x228_32 = v87;
    if ((int32_t)this->f0x224_32 < 1) {
        v91 = NULL;
    } else {
        v92 = (struct class_141c07128 *)sub_14038f5c0(400) /* likely */;
        *(ptr_u *)shadow_0 = v92;
        if (v92 == NULL) {
            v91 = NULL;
        } else {
            v91 = (struct class_141c07128 *)class_141c07128__ctor(v92, this, this->f0x224_32, &local_78);
        }
        this->f0x270_64 = 0;
    }
    sub_14059a670(this);
    if ((this->f0x204_8 & 2) != 0) {
        this->f0x250_64 = (uint64_t)this;
        this->f0x258_64 = 0;
        this->f0x260_64 = 0;
        v93 = *(ptr_u *)&g_1424f7a58;
        if (v93 != NULL) {
            v93->f0x10_64 = (uint64_t)&this->f0x258_64;
            v93 = *(ptr_u *)&g_1424f7a58;
        }
        this->f0x258_64 = (uint64_t)v93;
        this->f0x260_64 = (uint64_t)&g_1424f7a58;
        *(ptr_u *)&g_1424f7a58 = (void *)this + 592;
        *(uint32_u *)&g_1424f7a68 = *(uint32_u *)&g_1424f7a68 + 1;
        if (*(uint32_u *)&g_1423b8e1c == 0 && !((this->f0x10_32 >> 25) & 1)) {
            v94 = this;
            while (((uint64_t)v94->f0x10_32 & 0x600) == 0) {
                v94 = (struct class_141c076c0 *)v94->f0x40_64;
                if (v94 == NULL) {
                    v95 = *(ptr_u *)&g_1424fb470;
                    v95->vt->vf13_DumpTempAllocsToFile(v95, this) /* likely */;
                    break;
                }
            }
        }
    }
    *(uint64_u *)local_70 = 0;
    v96 = local_78;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
    }
    return (uint64_t)v91;
}
