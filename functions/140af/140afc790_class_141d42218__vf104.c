/* class_141d42218::vf104 @ 0x140afc790
 * name: class_141d42218::vf104 (vtable); C name class_141d42218__vf104
 * 1402 bytes, 100 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afc883 sub_140ada8f0
 *   0x140afc88f sub_140add8d0
 *   0x140afc8ea sub_140ada990
 *   0x140afc8f6 sub_140add930
 *   0x140afc958 sub_140ada8f0
 *   0x140afc964 sub_140add8d0
 *   0x140afca0c sub_1402d7bd0
 *   0x140afca2e sub_140324c10
 *   0x140afca7d sub_140b269f0
 *   0x140afca89 sub_140b2b8f0
 *   0x140afcadc sub_140b269f0
 *   0x140afcae8 sub_140b2b8f0
 *   0x140afcb45 sub_140ada990
 *   0x140afcb51 sub_140add930
 *   0x140afcbd9 sub_1402e5da0
 *   0x140afcc52 sub_1402d7bd0
 *   0x140afcc74 sub_140324c10
 * structure: 63 ifs, 0 switches, 12 loops, 12 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508b08 g_142508b08 read|write 8
 *   0x142508b10 g_142508b10 read|write 8
 *   0x142508fa8 g_142508fa8 read|write 8
 * class: class_141d42218 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141d42218 vtable_141d42218 [code]
 *   slot 104 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 104 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x2d8_64, f0x2e0_32 */

struct s_140afc790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_1) == 16, "");

struct s_140afc790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_32) == 132, "");

struct s_140afc790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_33) == 132, "");

struct s_140afc790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140afc790_46 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140afc790_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_34) == 136, "");

struct s_140afc790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afc790_36 * */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_35) == 97, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140afc790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afc790_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_36) == 136, "");

struct s_140afc790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afc790_38 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_37) == 124, "");

struct s_140afc790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afc790_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_38) == 136, "");

struct s_140afc790_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[47];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_39) == 64, "");

struct s_140afc790_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afc790_41 * */
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64; /* struct s_140afc790_44 * */
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_40) == 129, "");

struct s_140afc790_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afc790_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_41) == 136, "");

struct s_140afc790_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140afc790_43 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_42) == 124, "");

struct s_140afc790_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afc790_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_43) == 136, "");

struct s_140afc790_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_44) == 104, "");

struct s_140afc790_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_45) == 420, "");

struct s_140afc790_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc790_46) == 120, "");

// 0x140afc790 class_141d42218__vf104 (1402 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf104(struct class_141d42218 *this, struct s_140afc790_1 *a2)
{
    struct s_140afc790_32 *v1;
    uint64_t v2, v4, v7, v9, v12, v13, v16, v17, v34, v36, v44, v46, v50, v54, v55, v61, v62;
    int32_t v3, v5, v8, v10, v14, v18, v35, v40, v45, v49, v51, v52, v53, v56, v58, v59, v60;
    struct s_140afc790_33 *v6;
    struct s_140afc790_34 *v11;
    uint32_t v15, v48;
    struct s_140afc790_35 *v19;
    void *v20, *v22, *v27, *v30, *v37, *v38, *v39, *v42;
    struct s_140afc790_36 *v21, *v23;
    struct s_140afc790_40 *v24, *v26;
    struct s_140afc790_41 *v25, *v28;
    struct s_140afc790_42 *v29;
    struct s_140afc790_43 *v31;
    struct s_140afc790_44 *v32;
    struct s_140afc790_45 *v33;
    struct s_140afc790_37 *v41;
    struct s_140afc790_38 *v43;
    struct s_140afc790_39 *v47;
    struct s_140afc790_46 *v57;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_140afc790_32 *)this->f0x260_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x80_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v1->f0x78_64);
        if ((int32_t)v6->f0x80_32 < 1) goto continue_b97;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v7 + v6->f0x78_64);
            local_58 = (uint64_t)v11;
            if ((v11->f0x64_8 & 1) == 0) goto continue_b95;
            local_68 = 0;
            if ((int32_t)v11->f0x78_32 >= 1) {
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v12 + v11->f0x70_64);
                    if ((v19->f0x60_8 & 0x40) == 0) goto continue_b88;
                    if (*(uint64_u *)&g_142508b08 == 0) {
                        *(uint64_u *)&g_142508b08 = sub_140ada8f0(u"Engine");
                        sub_140add8d0();
                        v12 = v17;
                        v13 = v16;
                    }
                    v20 = *(ptr_u *)&g_142508b08;
                    if (v20 != NULL) {
                        v21 = (struct s_140afc790_36 *)v19->f0x50_64;
                        while (v21 != NULL) {
                            if (v21 == v20) goto L_140afc93a;
                            v21 = (struct s_140afc790_36 *)v21->f0x80_64;
                        }
                        if ((v19->f0x60_8 & 0x40) == 0) {
                            v14 = v18;
                            goto continue_b88;
                        }
                        if (*(uint64_u *)&g_142508b10 == 0) {
                            *(uint64_u *)&g_142508b10 = sub_140ada990(u"Engine");
                            sub_140add930();
                        }
                        v22 = *(ptr_u *)&g_142508b10;
                        if (v22 != NULL) {
                            v23 = (struct s_140afc790_36 *)v19->f0x50_64;
                            if (v23 == NULL) goto L_b86;
                            while (v23 != v22) {
                                v23 = (struct s_140afc790_36 *)v23->f0x80_64;
                                if (v23 == NULL) goto L_b86;
                            }
                        }
                        v24 = (struct s_140afc790_40 *)v11->f0x80_64;
                        if (v24 == NULL || (v24->f0x60_8 & 0x40) == 0) goto L_b86;
                        if (*(uint64_u *)&g_142508fa8 == 0) {
                            *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
                            sub_140b2b8f0();
                            if (*(uint64_u *)&g_142508fa8 == 0) goto L_b57;
                        }
                        v25 = (struct s_140afc790_41 *)v24->f0x50_64;
                        if (v25 == NULL) goto L_b86;
                        while ((uint64_t)v25 != *(uint64_u *)&g_142508fa8) {
                            v25 = (struct s_140afc790_41 *)v25->f0x80_64;
                            if (v25 == NULL) goto L_b86;
                        }
                    L_b57:
                        v26 = (struct s_140afc790_40 *)v11->f0x80_64;
                        if (v26 != NULL) {
                            if (*(uint64_u *)&g_142508fa8 == 0) {
                                *(uint64_u *)&g_142508fa8 = sub_140b269f0(u"Engine");
                                sub_140b2b8f0();
                            }
                            v27 = *(ptr_u *)&g_142508fa8;
                            if (v27 != NULL) {
                                v28 = (struct s_140afc790_41 *)v26->f0x50_64;
                                if (v28 == NULL) {
                                    v26 = NULL;
                                } else {
                                    while (v28 != v27) {
                                        v28 = (struct s_140afc790_41 *)v28->f0x80_64;
                                        if (v28 == NULL) {
                                            v26 = NULL;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if ((v26->f0x80_8 & 8) != 0) goto L_b86;
                        v29 = *(ptr_u *)(v11->f0x70_64 + (v16 << 3));
                        if (v29 != NULL) {
                            if (*(uint64_u *)&g_142508b10 == 0) {
                                *(uint64_u *)&g_142508b10 = sub_140ada990(u"Engine");
                                sub_140add930();
                            }
                            v30 = *(ptr_u *)&g_142508b10;
                            if (v30 != NULL) {
                                v31 = (struct s_140afc790_43 *)v29->f0x50_64;
                                if (v31 == NULL) {
                                    v29 = NULL;
                                } else {
                                    while (v31 != v30) {
                                        v31 = (struct s_140afc790_43 *)v31->f0x80_64;
                                        if (v31 == NULL) {
                                            v29 = NULL;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        v32 = (struct s_140afc790_44 *)v26->f0x70_64;
                        if (v32 == NULL) goto L_b86;
                        v33 = *(ptr_u *)v32->f0x60_64;
                        if ((int32_t)v33->f0x1a0_32 < 1) goto L_b86;
                        v34 = 0;
                        v35 = 0;
                        v36 = 0;
                        do {
                            v37 = (void *)(v33->f0x198_64 + v34);
                            if (v35 >= 0 && v35 < (int32_t)v29->f0x78_32) {
                                v38 = (void *)v29->f0x70_64;
                                if (*(uint64_u *)(v38 + v36) != 0) {
                                    v39 = v38 + ((int64_t)v35 << 3);
                                    sub_1402e5da0(a2, v39);
                                    v15 = 1;
                                    goto continue_b84;
                                }
                            }
                            if (*(uint64_u *)v37 != 0) {
                                sub_1402e5da0(a2, v37);
                                v15 = 1;
                            }
                        continue_b84:
                            v40 = v35 + 1;
                            v34 = v34 + 80;
                            v35 = v40;
                            v36 = v36 + 8;
                        } while (v35 < (int32_t)v33->f0x1a0_32);
                        goto L_b86;
                    }
                L_140afc93a:
                    v41 = *(ptr_u *)(v11->f0x70_64 + (v13 << 3));
                    if (v41 != NULL) {
                        if (*(uint64_u *)&g_142508b08 == 0) {
                            *(uint64_u *)&g_142508b08 = sub_140ada8f0(u"Engine");
                            sub_140add8d0();
                            v13 = v16;
                        }
                        v42 = *(ptr_u *)&g_142508b08;
                        if (v42 != NULL) {
                            v43 = (struct s_140afc790_38 *)v41->f0x50_64;
                            if (v43 == NULL) {
                                v41 = NULL;
                            } else {
                                while (v43 != v42) {
                                    v43 = (struct s_140afc790_38 *)v43->f0x80_64;
                                    if (v43 == NULL) {
                                        v41 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if ((int32_t)v41->f0x78_32 >= 1) {
                        v44 = 0;
                        v45 = 0;
                        do {
                            v46 = *(uint64_u *)(v44 + v41->f0x70_64);
                            if (v46 == 0) goto continue_b47;
                            if ((int32_t)this->f0x2e0_32 < 1) goto continue_b47;
                            v47 = (struct s_140afc790_39 *)this->f0x2d8_64;
                            v48 = 0;
                            while (v47->f0x0_64 != v46 || v47->f0x8_8 != 7) {
                                v49 = v48 + 1;
                                if (v49 >= (int32_t)this->f0x2e0_32) goto continue_b47;
                                v47 = (void *)v47 + 72;
                                v48 = v49;
                            }
                            v50 = v47->f0x38_64;
                            if (v50 == 0) goto continue_b47;
                            v51 = a2->f0x8_32;
                            v52 = a2->f0xc_32;
                            v53 = v51 + 1;
                            a2->f0x8_32 = v53;
                            if (v53 <= v52) {
                                *(uint64_u *)(a2->f0x0_64 + ((int64_t)v51 << 3)) = v50;
                                v15 = 1;
                            } else {
                                v54 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 8);
                                a2->f0xc_32 = v54;
                                v55 = a2->f0x0_64;
                                if (v55 != 0 || (int32_t)v54 >= 1) {
                                    a2->f0x0_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                                    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v51 << 3)) = v50;
                                    v15 = 1;
                                } else {
                                    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v51 << 3)) = v50;
                                    v15 = 1;
                                }
                            }
                        continue_b47:
                            v56 = v45 + 1;
                            v44 = v44 + 8;
                            v45 = v56;
                        } while (v45 < (int32_t)v41->f0x78_32);
                    L_b86:
                        v13 = v16;
                    }
                    v14 = v18;
                    v12 = v17;
                continue_b88:
                    v18 = v14 + 1;
                    v13 = v13 + 1;
                    v12 = v12 + 8;
                    local_68 = v13;
                    local_60 = v12;
                    v14 = v18;
                    v16 = v13;
                    v17 = v12;
                } while (v14 < (int32_t)v11->f0x78_32);
                if (v15 != 0) {
                    v8 = v10;
                    goto continue_b95;
                }
                v8 = v10;
            }
            v57 = (struct s_140afc790_46 *)v11->f0x68_64;
            v58 = a2->f0x8_32;
            v59 = a2->f0xc_32;
            v60 = v58 + 1;
            a2->f0x8_32 = v60;
            if (v60 > v59) {
                v61 = sub_1402d7bd0((uint32_t)v60, (uint32_t)v59, 8);
                a2->f0xc_32 = v61;
                v62 = a2->f0x0_64;
                if (v62 != 0 || (int32_t)v61 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v58 << 3)) = v57->f0x70_64;
        continue_b95:
            v10 = v8 + 1;
            v7 = v9 + 8;
            v8 = v10;
            v9 = v7;
        } while (v8 < (int32_t)v6->f0x80_32);
        v3 = v5;
        v2 = v4;
    continue_b97:
        v1 = (struct s_140afc790_32 *)this->f0x260_64;
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
        v4 = v2;
    } while (v3 < (int32_t)v1->f0x80_32);
    return;
}
