/* class_141cd2380::vf99 @ 0x140890390
 * name: class_141cd2380::vf99 (vtable); C name class_141cd2380__vf99
 * 1641 bytes, 113 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408903fb sub_140876610
 *   0x140890413 sub_1403ceff0
 *   0x14089041f sub_1403d4e70
 *   0x14089046d sub_1403ce910
 *   0x140890479 sub_1403d4a50
 *   0x1408904ad sub_1403475a0
 *   0x140890511 sub_1408542a0
 *   0x140890521 sub_140853fe0
 *   0x140890564 sub_140324c10
 *   0x140890585 memcpy (import)
 *   0x140890594 sub_1403c4d50
 *   0x1408905b2 _wcsicmp (import)
 *   0x1408905da sub_140324820
 *   0x140890613 sub_1408542a0
 *   0x140890622 sub_140853fe0
 *   0x140890670 sub_140324c10
 *   0x140890691 memcpy (import)
 *   0x1408906a0 sub_1403c4d50
 *   0x1408906bc _wcsicmp (import)
 *   0x1408906e1 sub_140324820
 *   0x140890754 sub_140324820
 *   0x1408907cc sub_140324c10
 *   0x1408907ed memcpy (import)
 *   0x1408907fc sub_1403c4d50
 *   0x14089081b _wcsicmp (import)
 *   0x140890840 sub_140324820
 *   0x14089086c sub_14036f880
 *   0x140890879 sub_14036d780
 *   0x1408908bd sub_140324820
 *   0x1408908f2 sub_14036f880
 *   0x140890900 sub_14036d780
 *   0x1408909d5 sub_140324820
 * structure: 66 ifs, 0 switches, 9 loops, 11 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0948 u"Vector"
 *   0x141cb0958 u"Vector"
 *   0x141cb0968 u"Vector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f21c8 g_1424f21c8 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * class: class_141cd2380 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 99 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 99 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 99 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 99 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 99 of 0x141cd3398 vtable_141cd3398 [code]
 * interface:
 *   signature: void class_141cd2380__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140876610_0; /* likely: accessed elsewhere (types.h) */

struct s_140890390_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_3) == 36, "");

struct s_140890390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890390_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140890390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_2) == 208, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140890390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890390_32 * */
    uint8_t _pad_0x88[352];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_32) == 492, "");

struct s_140890390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140890390_34 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140890390_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_33) == 208, "");

struct s_140890390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890390_34 * */
    uint8_t _pad_0x88[352];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_34) == 492, "");

struct s_1408542a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140853fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140890390_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_35) == 12, "");

struct s_140890390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_36) == 60, "");

struct s_140890390_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_37) == 12, "");

struct s_140890390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890390_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_38) == 88, "");

struct s_140890390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890390_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_39) == 136, "");

struct s_140890390_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890390_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_40) == 88, "");

struct s_140890390_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140890390_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890390_41) == 136, "");

// 0x140890390 class_141cd2380__vf99 (1641 bytes)
// likely: that there is no result (heuristic)
void class_141cd2380__vf99(uint64_t a1, struct s_140876610_0 *a2, struct s_140890390_2 *a3, struct s_140890390_3 *a4)
{
    void *v1, *v2, *v3, *v5, *v13, *v15, *v16, *v30, *v39, *v41, *v55, *v60;
    struct s_140890390_32 *v4, *v6;
    struct s_140890390_33 *v7, *v10, *v25, *v31, *v50, *v68;
    uint64_t v8, v17, v22, v27, v29, v35, v37, v42, v46, v47, v52, v54, v62, v64;
    struct s_140890390_34 *v9;
    int32_t v11, v14, v28, v36, v38, v40, v53, v56, v65, v66, v70;
    struct s_140890390_36 *v12, *v33;
    int64_t v18, v43;
    struct s_140890390_38 *v19;
    struct s_140890390_39 *v20;
    struct s_140890390_2 *v21;
    uint32_t v23, v26, v34, v45, v51;
    uint8_t v24, v32, v49;
    struct s_140890390_37 *v44;
    struct s_140853fe0_0 *v48;
    float v57, v58, v59, v61;
    struct s_140890390_35 *v63;
    struct s_140890390_40 *v67;
    struct s_140890390_41 *v69;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    *(uint32_u *)local_78 = 0;
    if (a3 == NULL) {
        return;
    }
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a4->f0x18_64;
    }
    sub_140876610(a2, &local_40, v1);
    v2 = *(ptr_u *)&g_1424f21c8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
        sub_1403d4e70();
        v2 = *(ptr_u *)&g_1424f21c8;
    }
    v3 = (void *)local_40;
    *(ptr_u *)local_78 = v3;
    if (v2 != NULL) {
        v4 = (struct s_140890390_32 *)a3->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v2) {
                v3 = *(ptr_u *)local_78;
                goto L_b98;
            }
            v4 = (struct s_140890390_32 *)v4->f0x80_64;
        }
        v5 = *(ptr_u *)&g_1424f2200;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
            sub_1403d4a50();
            v5 = *(ptr_u *)&g_1424f2200;
            if (v5 == NULL) goto L_b17;
        }
        v6 = (struct s_140890390_32 *)a3->f0x50_64;
        if (v6 != NULL) {
            while (v6 != v5) {
                v6 = (struct s_140890390_32 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b21;
            }
        L_b17:
            v7 = (struct s_140890390_33 *)a3->f0xc8_64;
            v8 = sub_1403475a0();
            if (v8 != 0) {
                v9 = (struct s_140890390_34 *)v7->f0x50_64;
                if (v9 == NULL) goto L_b21;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_140890390_34 *)v9->f0x80_64;
                    if (v9 == NULL) goto L_b21;
                }
            }
            v10 = (struct s_140890390_33 *)a3->f0xc8_64;
            v11 = v10->f0x74_32;
            v12 = (struct s_140890390_36 *)v10->f0xc8_64;
            v13 = (void *)((int32_t)a3->f0x98_32 + shadow_1);
            v14 = *(uint32_u *)local_38;
            sub_14036f880(v13, (uint32_t)v14, (uint32_t)v11) /* likely */;
            sub_14036d780(v13, (uint32_t)v14, (uint32_t)v11);
            v15 = *(ptr_u *)local_78;
            if (v14 < 1) goto L_b109;
            v16 = v15;
            v17 = 0;
            v18 = (uint32_t)v14;
            do {
                v19 = *(ptr_u *)*(uint64_u *)v16;
                if (v19 == NULL) goto continue_b95;
                if (v12 == NULL) {
                    *(ptr_u *)(v17 + *(uint64_u *)v13) = v19;
                } else {
                    v20 = (struct s_140890390_39 *)v19->f0x50_64;
                    if (v20 == NULL) goto continue_b95;
                    while ((void *)v20 != v12) {
                        v20 = (struct s_140890390_39 *)v20->f0x80_64;
                        if (v20 == NULL) goto continue_b95;
                    }
                    *(ptr_u *)(v17 + *(uint64_u *)v13) = v19;
                }
            continue_b95:
                v16 = v16 + 8;
                v17 = v17 + v11;
                v18 = v18 - 1;
            } while (v18 != 0);
            goto L_b109;
        }
    L_b21:
        v21 = (*(uint32_u *)(a3->f0x50_64 + 488) & 0x100000) == 0 ? NULL : a3;
        local_50 = 0;
        *(uint64_u *)local_48 = 0;
        if (a4->f0x20_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = a4->f0x18_64;
        }
        sub_1408542a0(shadow_1, &local_50, v22);
        sub_140853fe0(shadow_1, &local_50, v22);
        if (v21 == NULL) {
            v23 = 0;
            v24 = 0;
        } else {
            v25 = (struct s_140890390_33 *)v21->f0xc8_64;
            if (v25 == NULL) {
                v23 = 0;
                v24 = 0;
            } else {
                if (v25->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v25 + 72, &local_70);
                    v26 = *(uint32_u *)local_68;
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v27 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v27;
                    v28 = *(uint32_u *)local_68;
                    if (v28 == 0) {
                        v26 = v28;
                    } else {
                        memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                        v26 = *(uint32_u *)local_68;
                    }
                }
                if ((uint32_t)_wcsicmp(v26 != 0 ? local_70 : (uint64_t)&g_141a682c0, u"Vector") /* likely */ != 0) {
                    v23 = 25;
                    v24 = 0;
                } else {
                    v23 = 25;
                    v24 = 1;
                }
            }
        }
        if (((uint8_t)v23 & 1) != 0) {
            v23 = v23 & 0xfffffffe;
            *(uint64_u *)local_68 = 0;
            v29 = local_70;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
        v30 = (void *)local_50;
        if (v24 == 0) {
            if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x200000) != 0) {
                v31 = (struct s_140890390_33 *)a3->f0xc8_64;
                if (v31 == NULL) {
                    v32 = 0;
                } else if ((*(uint32_u *)(v31->f0x50_64 + 488) & 0x100000) == 0) {
                    v32 = 0;
                } else {
                    v33 = (struct s_140890390_36 *)v31->f0xc8_64;
                    if (v33 == NULL) {
                        v32 = 0;
                    } else {
                        if (v33->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v33 + 72, &local_70);
                            v34 = *(uint32_u *)local_68;
                        } else {
                            local_70 = 0;
                            *(uint32_u *)local_68 = 16;
                            *(uint32_u *)&local_68[4] = 16;
                            v35 = sub_140324c10(0, 32, 8) /* likely */;
                            local_70 = v35;
                            v36 = *(uint32_u *)local_68;
                            if (v36 == 0) {
                                v34 = v36;
                            } else {
                                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                                v34 = *(uint32_u *)local_68;
                            }
                        }
                        v23 = v23 | 0x184;
                        if ((uint32_t)_wcsicmp(v34 != 0 ? local_70 : (uint64_t)&g_141a682c0, u"Vector") /* likely */ != 0) {
                            v32 = 0;
                        } else {
                            v32 = 1;
                        }
                    }
                }
                if (((uint8_t)v23 & 4) != 0) {
                    *(uint64_u *)local_68 = 0;
                    v37 = local_70;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                    }
                }
                if (v32 != 0) {
                    v38 = *(uint32_u *)(a3->f0xc8_64 + 116);
                    v39 = (void *)((int32_t)a3->f0x98_32 + shadow_1);
                    v40 = *(uint32_u *)local_48;
                    sub_14036f880(v39, (uint32_t)v40, (uint32_t)v38) /* likely */;
                    sub_14036d780(v39, (uint32_t)v40, (uint32_t)v38);
                    if (v40 >= 1) {
                        v41 = v30;
                        v42 = 0;
                        v43 = (uint32_t)v40;
                        do {
                            v44 = *(ptr_u *)v41;
                            v45 = v44->f0x8_32;
                            v46 = v42 + *(uint64_u *)v39;
                            *(uint64_u *)v46 = v44->f0x0_64;
                            *(uint32_u *)(v46 + 8) = v45;
                            v41 = v41 + 8;
                            v42 = v42 + v38;
                            v43 = v43 - 1;
                        } while (v43 != 0);
                    }
                }
            }
        } else {
            local_60 = 0;
            *(uint64_u *)local_58 = 0;
            if (a4->f0x20_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = a4->f0x18_64;
            }
            v48 = (struct s_140853fe0_0 *)shadow_1;
            sub_1408542a0(v48, &local_60, v47);
            sub_140853fe0(v48, &local_60, v47);
            if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x100000) == 0) {
                v49 = 0;
            } else {
                v50 = (struct s_140890390_33 *)a3->f0xc8_64;
                if (v50 == NULL) {
                    v49 = 0;
                } else {
                    if (v50->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v50 + 72, &local_70);
                        v51 = *(uint32_u *)local_68;
                    } else {
                        local_70 = 0;
                        *(uint32_u *)local_68 = 16;
                        *(uint32_u *)&local_68[4] = 16;
                        v52 = sub_140324c10(0, 32, 8) /* likely */;
                        local_70 = v52;
                        v53 = *(uint32_u *)local_68;
                        if (v53 == 0) {
                            v51 = v53;
                        } else {
                            memcpy(v52, u"<uninitialized>", (int64_t)v53 << 1) /* likely */;
                            v51 = *(uint32_u *)local_68;
                        }
                    }
                    v23 = v23 | 0x62;
                    if ((uint32_t)_wcsicmp(v51 != 0 ? local_70 : (uint64_t)&g_141a682c0, u"Vector") /* likely */ != 0) {
                        v49 = 0;
                    } else {
                        v49 = 1;
                    }
                }
            }
            if (((uint8_t)v23 & 2) != 0) {
                *(uint64_u *)local_68 = 0;
                v54 = local_70;
                if (v54 != 0) {
                    sub_140324820(v54) /* likely */;
                }
            }
            v55 = (void *)local_60;
            if (v49 != 0) {
                v56 = *(uint32_u *)local_58;
                if (v56 < 1) {
                    v57 = 0.0f;
                    v58 = 0.0f;
                    v59 = 0.0f;
                } else {
                    v60 = v55;
                    v61 = 0.0f;
                    v58 = 0.0f;
                    v59 = 0.0f;
                    v62 = (uint32_t)v56;
                    do {
                        v63 = *(ptr_u *)v60;
                        v57 = v61 + v63->f0x0_f32;
                        v58 = v58 + v63->f0x4_f32;
                        v59 = v59 + v63->f0x8_f32;
                        v60 = v60 + 8;
                        v61 = v57;
                        v62 = v62 - 1;
                    } while (v62 != 0);
                }
                v64 = (int32_t)a3->f0x98_32 + (uint64_t)v48;
                *(float_u *)v64 = v57;
                *(float_u *)(v64 + 4) = v58;
                *(float_u *)(v64 + 8) = v59;
            }
            if (v55 != NULL) {
                sub_140324820(v55) /* likely */;
            }
        }
        if (v30 != NULL) {
            sub_140324820(v30) /* likely */;
        }
        v15 = *(ptr_u *)local_78;
        goto L_b109;
    }
L_b98:
    v65 = *(uint32_u *)local_38;
    if (v65 < 1) {
        v15 = *(ptr_u *)local_78;
    } else {
        v66 = 0;
        do {
            v67 = *(ptr_u *)*(uint64_u *)v3;
            if (v67 == NULL) goto continue_b105;
            v68 = (struct s_140890390_33 *)a3->f0xc8_64;
            if (v68 != NULL) {
                v69 = (struct s_140890390_41 *)v67->f0x50_64;
                if (v69 == NULL) goto continue_b105;
                while ((void *)v69 != v68) {
                    v69 = (struct s_140890390_41 *)v69->f0x80_64;
                    if (v69 == NULL) goto continue_b105;
                }
            }
            *(ptr_u *)((void *)a2 + (int32_t)a3->f0x98_32) = v67;
            v15 = *(ptr_u *)local_78;
            goto L_b109;
        continue_b105:
            v70 = v66 + 1;
            v3 = v3 + 8;
            v66 = v70;
        } while (v66 < v65);
        v15 = *(ptr_u *)local_78;
    }
L_b109:
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
