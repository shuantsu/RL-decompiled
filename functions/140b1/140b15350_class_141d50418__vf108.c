/* class_141d50418::vf108 @ 0x140b15350
 * name: class_141d50418::vf108 (vtable); C name class_141d50418__vf108
 * 2357 bytes, 145 blocks, 544 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b15379 sub_1403e43f0
 *   0x140b153fb sub_14038f5c0
 *   0x140b1546c class_141b5e8a8::class_141b5e8a8
 *   0x140b1548e sub_1403ad9a0
 *   0x140b1549a sub_1403ae6f0
 *   0x140b154ad sub_1406c9e00
 *   0x140b154bb sub_14033a060
 *   0x140b15514 sub_140adad50
 *   0x140b15520 sub_140addbb0
 *   0x140b15566 sub_140abf520
 *   0x140b15572 sub_140ac3a80
 *   0x140b155b6 sub_140adae90
 *   0x140b155c2 sub_140addc90
 *   0x140b155f5 sub_1406ca7c0
 *   0x140b15638 sub_1406c9dc0
 *   0x140b1568f sub_1403b9c30
 *   0x140b156af sub_1402ee970
 *   0x140b156bb sub_1402f1660
 *   0x140b15705 sub_1406ca7c0
 *   0x140b1575f sub_1403b9c30
 *   0x140b1577f sub_1402ee970
 *   0x140b1578b sub_1402f1660
 *   0x140b157dd sub_140adae90
 *   0x140b157e9 sub_140addc90
 *   0x140b15842 sub_1403b9c30
 *   0x140b15862 sub_1402eea10
 *   0x140b1586e sub_1402f16e0
 *   0x140b15902 sub_140abf520
 *   0x140b1590e sub_140ac3a80
 *   0x140b15967 sub_1403b9c30
 *   0x140b15987 sub_1402eea10
 *   0x140b15993 sub_1402f16e0
 *   0x140b159f8 sub_1403b9c30
 *   0x140b15a18 sub_1402ee970
 *   0x140b15a24 sub_1402f1660
 *   0x140b15a78 sub_140adad50
 *   0x140b15a84 sub_140addbb0
 *   0x140b15adf sub_1403b9c30
 *   0x140b15aff sub_1402eea10
 *   0x140b15b0b sub_1402f16e0
 *   0x140b15bc1 sub_14030d350
 *   0x140b15bd9 sub_14030d350
 *   0x140b15bf1 sub_14030d350
 *   0x140b15c09 sub_14030d350
 *   0x140b15c21 sub_14030d350
 *   0x140b15c3d sub_1402d7bd0
 *   0x140b15c5e sub_140324c10
 *   0x140b15c75 (indirect)
 * structure: 97 ifs, 0 switches, 17 loops, 35 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d45002 u"ParticleModuleLifetime"
 *   0x141d46b90 u"Can't convert an emitter with specific LOD levels!"
 *   0x141d46bf8 u"None"
 *   0x141d46c08 u"None"
 *   0x141d46c18 u"None"
 *   0x141d46c28 u"None"
 *   0x141d46c38 u"None"
 *   0x141d46c48 u"None"
 * globals:
 *   0x1423d20f0 g_1423d20f0 read|write 8
 *   0x1423d20f8 g_1423d20f8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508a18 g_142508a18 read|write 8
 *   0x142508b48 g_142508b48 read|write 8
 *   0x142508b58 g_142508b58 read|write 8
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d50418 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d50418 vtable_141d50418 [code]
 * interface:
 *   signature: i32@rax class_141d50418__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d50418; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc8_64, f0xf0_64, f0x118_64, f0x140_64, f0x148_32, f0x170_64 */

struct s_140b15350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_1) == 132, "");

struct s_140b15350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_32) == 128, "");

struct s_140b15350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_1403b9c30_0 * */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint64_t f0xb8_64; /* struct s_1403b9c30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_33) == 192, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b15350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_34) == 136, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_140b15350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_35) == 88, "");

struct s_140b15350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_36) == 136, "");

struct s_140b15350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_37) == 88, "");

struct s_140b15350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_38) == 136, "");

struct s_140b15350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_39) == 88, "");

struct s_140b15350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_40) == 136, "");

struct s_140b15350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_41) == 88, "");

struct s_140b15350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_42) == 136, "");

struct s_140b15350_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_43) == 88, "");

struct s_140b15350_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_44) == 136, "");

struct s_140b15350_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15350_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_45) == 88, "");

struct s_140b15350_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15350_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15350_46) == 136, "");

// 0x140b15350 class_141d50418__vf108 (2357 bytes)
// likely: the result (heuristic)
int32_t class_141d50418__vf108(struct class_141d50418 *this, struct s_140b15350_1 *a2)
{
    struct s_140b15350_32 *v1;
    uint64_t v2, v11, v20, v22, v62, v75, v76;
    struct s_140b15350_33 *v3, *v4, *v5, *v6, *v7, *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    void *v12, *v14, *v16, *v18, *v27, *v31, *v35, *v40, *v44, *v49, *v53, *v58, *v67, *v77;
    struct s_140b15350_34 *v13, *v15, *v17, *v19, *v21, *v23, *v32, *v41, *v54, *v63;
    struct s_1403b9c30_0 *v24, *v33, *v42, *v55, *v64;
    struct s_140b15350_37 *v25, *v26, *v29, *v30;
    struct s_140b15350_38 *v28;
    struct s_140b15350_39 *v34;
    struct s_140b15350_40 *v36;
    uint32_t v37, v38, v39;
    struct s_140b15350_41 *v43;
    struct s_140b15350_42 *v45;
    struct s_1403b9c30_0 *v46;
    struct s_140b15350_43 *v47, *v48, *v51, *v52;
    struct s_140b15350_44 *v50;
    struct s_140b15350_45 *v56, *v57, *v60, *v61;
    struct s_140b15350_46 *v59;
    struct s_140b15350_35 *v65, *v66, *v69, *v70;
    struct s_140b15350_36 *v68;
    int32_t v71, v72, v73, v74;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a2->f0x80_32 < 3) {
        shadow_3 = 0;
        v1 = *(ptr_u *)a2->f0x78_64;
        local_48 = (uint64_t)v1;
        *(uint32_u *)shadow_1 = 0;
        if ((int32_t)v1->f0x78_32 < 1) {
            return 0;
        }
        shadow_2 = 0;
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        do {
            v8 = *(ptr_u *)(v2 + v1->f0x70_64);
            if (*(uint64_u *)&g_142509020 == 0) {
                v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_40 = (uint64_t)v9;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 152, 0, 0, u"ParticleModuleLifetime", u"Engine", u"Engine", 0x408408400004000, class_141d49ea0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142509020 = v10;
                v11 = *(uint64_u *)&g_142471e78;
                if (v11 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(uint64_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_142509020;
                }
                sub_14033a060(sub_1406c9e00(), v10, v11);
                v3 = (struct s_140b15350_33 *)shadow_3;
                v2 = shadow_2;
            }
            v12 = *(ptr_u *)&g_142509020;
            if (v12 != NULL) {
                v13 = (struct s_140b15350_34 *)v8->f0x50_64;
                while (v13 != NULL) {
                    if (v13 == v12) goto L_140b1562d;
                    v13 = (struct s_140b15350_34 *)v13->f0x80_64;
                }
                if (*(uint64_u *)&g_142508b48 == 0) {
                    *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                    sub_140addbb0();
                }
                v14 = *(ptr_u *)&g_142508b48;
                if (v14 != NULL) {
                    v15 = (struct s_140b15350_34 *)v8->f0x50_64;
                    while (v15 != NULL) {
                        if (v15 == v14) goto L_140b15a62;
                        v15 = (struct s_140b15350_34 *)v15->f0x80_64;
                    }
                    if (*(uint64_u *)&g_142508a18 == 0) {
                        *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                        sub_140ac3a80();
                    }
                    v16 = *(ptr_u *)&g_142508a18;
                    if (v16 != NULL) {
                        v17 = (struct s_140b15350_34 *)v8->f0x50_64;
                        while (v17 != NULL) {
                            if (v17 == v16) goto L_140b158ec;
                            v17 = (struct s_140b15350_34 *)v17->f0x80_64;
                        }
                        if (*(uint64_u *)&g_142508b58 == 0) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                        }
                        v18 = *(ptr_u *)&g_142508b58;
                        if (v18 != NULL) {
                            v19 = (struct s_140b15350_34 *)v8->f0x50_64;
                            while (v19 != NULL) {
                                if (v19 == v18) goto L_140b157c7;
                                v19 = (struct s_140b15350_34 *)v19->f0x80_64;
                            }
                            v20 = sub_1406ca7c0();
                            if (v20 != 0) {
                                v21 = (struct s_140b15350_34 *)v8->f0x50_64;
                                if (v21 == NULL) goto L_b133;
                                while ((uint64_t)v21 != v20) {
                                    v21 = (struct s_140b15350_34 *)v21->f0x80_64;
                                    if (v21 == NULL) goto L_b133;
                                }
                            }
                            if (v3 != NULL) goto L_b133;
                            v22 = sub_1406ca7c0();
                            if (v22 != 0) {
                                v23 = (struct s_140b15350_34 *)v8->f0x50_64;
                                if (v23 == NULL) {
                                    v8 = NULL;
                                } else {
                                    while ((uint64_t)v23 != v22) {
                                        v23 = (struct s_140b15350_34 *)v23->f0x80_64;
                                        if (v23 == NULL) {
                                            v8 = NULL;
                                            goto L_b64;
                                        }
                                    }
                                }
                            }
                        L_b64:
                            shadow_3 = (uint64_t)v8;
                            v24 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                            v25 = (struct s_140b15350_37 *)sub_1403b9c30(v24, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                            if (v25 == NULL) {
                                v26 = NULL;
                                this->f0x170_64 = (uint64_t)v26;
                                v3 = v8;
                                goto L_b133;
                            }
                            v27 = *(ptr_u *)&g_1423d20f0;
                            if (v27 == NULL) {
                                *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                                sub_1402f1660();
                                v27 = *(ptr_u *)&g_1423d20f0;
                                if (v27 == NULL) {
                                    this->f0x170_64 = (uint64_t)v25;
                                    v3 = v8;
                                    goto L_b133;
                                }
                            }
                            v28 = (struct s_140b15350_38 *)v25->f0x50_64;
                            if (v28 == NULL) {
                                v29 = NULL;
                                this->f0x170_64 = (uint64_t)v29;
                                v3 = v8;
                                goto L_b133;
                            }
                            do {
                                if (v28 == v27) {
                                    this->f0x170_64 = (uint64_t)v25;
                                    v3 = v8;
                                    goto L_b133;
                                }
                                v28 = (struct s_140b15350_38 *)v28->f0x80_64;
                            } while (v28 != NULL);
                            v30 = NULL;
                            this->f0x170_64 = (uint64_t)v30;
                            v3 = v8;
                            goto L_b133;
                        }
                    L_140b157c7:
                        if (v4 != NULL) goto L_b133;
                        if (*(uint64_u *)&g_142508b58 == (uint64_t)v4) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                        }
                        v31 = *(ptr_u *)&g_142508b58;
                        if (v31 != NULL) {
                            v32 = (struct s_140b15350_34 *)v8->f0x50_64;
                            if (v32 == NULL) {
                                v8 = NULL;
                            } else {
                                while (v32 != v31) {
                                    v32 = (struct s_140b15350_34 *)v32->f0x80_64;
                                    if (v32 == NULL) {
                                        v8 = NULL;
                                        goto L_b81;
                                    }
                                }
                            }
                        }
                    L_b81:
                        v33 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                        v34 = (struct s_140b15350_39 *)sub_1403b9c30(v33, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v34 != NULL) {
                            v35 = *(ptr_u *)&g_1423d20f8;
                            if (v35 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v35 = *(ptr_u *)&g_1423d20f8;
                                if (v35 == NULL) goto L_b88;
                            }
                            v36 = (struct s_140b15350_40 *)v34->f0x50_64;
                            if (v36 == NULL) {
                                v34 = NULL;
                            } else {
                                while (v36 != v35) {
                                    v36 = (struct s_140b15350_40 *)v36->f0x80_64;
                                    if (v36 == NULL) {
                                        v34 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b88:
                        this->f0x140_64 = (uint64_t)v34;
                        v37 = this->f0x148_32;
                        v38 = ((v37 ^ v8->f0x98_32) & 1) ^ v37;
                        this->f0x148_32 = v38;
                        v39 = ((v38 ^ v8->f0x98_32) & 2) ^ v38;
                        this->f0x148_32 = v39;
                        this->f0x148_32 = ((v39 ^ v8->f0x98_32) & 4) ^ v39;
                        v4 = v8;
                        goto L_b133;
                    }
                L_140b158ec:
                    if (v5 != NULL) goto L_b133;
                    if (*(uint64_u *)&g_142508a18 == (uint64_t)v5) {
                        *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                        sub_140ac3a80();
                    }
                    v40 = *(ptr_u *)&g_142508a18;
                    if (v40 != NULL) {
                        v41 = (struct s_140b15350_34 *)v8->f0x50_64;
                        if (v41 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v41 != v40) {
                                v41 = (struct s_140b15350_34 *)v41->f0x80_64;
                                if (v41 == NULL) {
                                    v8 = NULL;
                                    goto L_b98;
                                }
                            }
                        }
                    }
                L_b98:
                    v42 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                    v43 = (struct s_140b15350_41 *)sub_1403b9c30(v42, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                    if (v43 != NULL) {
                        v44 = *(ptr_u *)&g_1423d20f8;
                        if (v44 == NULL) {
                            *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                            sub_1402f16e0();
                            v44 = *(ptr_u *)&g_1423d20f8;
                            if (v44 == NULL) goto L_b106;
                        }
                        v45 = (struct s_140b15350_42 *)v43->f0x50_64;
                        if (v45 == NULL) {
                            v43 = NULL;
                        } else {
                            while (v45 != v44) {
                                v45 = (struct s_140b15350_42 *)v45->f0x80_64;
                                if (v45 == NULL) {
                                    v43 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b106:
                    this->f0xf0_64 = (uint64_t)v43;
                    v46 = (struct s_1403b9c30_0 *)v8->f0xb8_64;
                    v47 = (struct s_140b15350_43 *)sub_1403b9c30(v46, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                    if (v47 == NULL) {
                        v48 = NULL;
                        this->f0x118_64 = (uint64_t)v48;
                        v5 = v8;
                        goto L_b133;
                    }
                    v49 = *(ptr_u *)&g_1423d20f0;
                    if (v49 == NULL) {
                        *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                        sub_1402f1660();
                        v49 = *(ptr_u *)&g_1423d20f0;
                        if (v49 == NULL) {
                            this->f0x118_64 = (uint64_t)v47;
                            v5 = v8;
                            goto L_b133;
                        }
                    }
                    v50 = (struct s_140b15350_44 *)v47->f0x50_64;
                    if (v50 == NULL) {
                        v51 = NULL;
                        this->f0x118_64 = (uint64_t)v51;
                        v5 = v8;
                        goto L_b133;
                    }
                    do {
                        if (v50 == v49) {
                            this->f0x118_64 = (uint64_t)v47;
                            v5 = v8;
                            goto L_b133;
                        }
                        v50 = (struct s_140b15350_44 *)v50->f0x80_64;
                    } while (v50 != NULL);
                    v52 = NULL;
                    this->f0x118_64 = (uint64_t)v52;
                    v5 = v8;
                    goto L_b133;
                }
            L_140b15a62:
                if (v6 != NULL) goto L_b133;
                if (*(uint64_u *)&g_142508b48 == (uint64_t)v6) {
                    *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                    sub_140addbb0();
                }
                v53 = *(ptr_u *)&g_142508b48;
                if (v53 != NULL) {
                    v54 = (struct s_140b15350_34 *)v8->f0x50_64;
                    if (v54 == NULL) {
                        v8 = NULL;
                    } else {
                        while (v54 != v53) {
                            v54 = (struct s_140b15350_34 *)v54->f0x80_64;
                            if (v54 == NULL) {
                                v8 = NULL;
                                goto L_b125;
                            }
                        }
                    }
                }
            L_b125:
                v55 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                v56 = (struct s_140b15350_45 *)sub_1403b9c30(v55, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                if (v56 == NULL) {
                    v57 = NULL;
                    this->f0xc8_64 = (uint64_t)v57;
                    v6 = v8;
                    goto L_b133;
                }
                v58 = *(ptr_u *)&g_1423d20f8;
                if (v58 == NULL) {
                    *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                    sub_1402f16e0();
                    v58 = *(ptr_u *)&g_1423d20f8;
                    if (v58 == NULL) {
                        this->f0xc8_64 = (uint64_t)v56;
                        v6 = v8;
                        goto L_b133;
                    }
                }
                v59 = (struct s_140b15350_46 *)v56->f0x50_64;
                if (v59 == NULL) {
                    v60 = NULL;
                    this->f0xc8_64 = (uint64_t)v60;
                    v6 = v8;
                    goto L_b133;
                }
                do {
                    if (v59 == v58) {
                        this->f0xc8_64 = (uint64_t)v56;
                        v6 = v8;
                        goto L_b133;
                    }
                    v59 = (struct s_140b15350_46 *)v59->f0x80_64;
                } while (v59 != NULL);
                v61 = NULL;
                this->f0xc8_64 = (uint64_t)v61;
                v6 = v8;
                goto L_b133;
            }
        L_140b1562d:
            if (v7 != NULL) goto continue_b134;
            if (v8 != NULL) {
                v62 = sub_1406c9dc0();
                if (v62 != 0) {
                    v63 = (struct s_140b15350_34 *)v8->f0x50_64;
                    if (v63 == NULL) {
                        v8 = NULL;
                    } else {
                        while ((uint64_t)v63 != v62) {
                            v63 = (struct s_140b15350_34 *)v63->f0x80_64;
                            if (v63 == NULL) {
                                v8 = NULL;
                                goto L_b48;
                            }
                        }
                    }
                }
            }
        L_b48:
            v64 = (struct s_1403b9c30_0 *)v8->f0x90_64;
            v65 = (struct s_140b15350_35 *)sub_1403b9c30(v64, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
            if (v65 == NULL) {
                v66 = NULL;
                this->f0xa0_64 = (uint64_t)v66;
                v7 = v8;
            } else {
                v67 = *(ptr_u *)&g_1423d20f0;
                if (v67 == NULL) {
                    *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                    sub_1402f1660();
                    v67 = *(ptr_u *)&g_1423d20f0;
                    if (v67 == NULL) {
                        this->f0xa0_64 = (uint64_t)v65;
                        v7 = v8;
                        goto L_b133;
                    }
                }
                v68 = (struct s_140b15350_36 *)v65->f0x50_64;
                if (v68 == NULL) {
                    v69 = NULL;
                    this->f0xa0_64 = (uint64_t)v69;
                    v7 = v8;
                } else {
                    do {
                        if (v68 == v67) {
                            this->f0xa0_64 = (uint64_t)v65;
                            v7 = v8;
                            goto L_b133;
                        }
                        v68 = (struct s_140b15350_36 *)v68->f0x80_64;
                    } while (v68 != NULL);
                    v70 = NULL;
                    this->f0xa0_64 = (uint64_t)v70;
                    v7 = v8;
                }
            }
        L_b133:
            v2 = shadow_2;
        continue_b134:
            v71 = *(uint32_u *)shadow_1 + 1;
            *(uint32_u *)shadow_1 = v71;
            v2 = v2 + 8;
            shadow_2 = v2;
            v1 = (struct s_140b15350_32 *)local_48;
        } while (v71 < (int32_t)v1->f0x78_32);
        if (v7 == NULL || v6 == NULL || v5 == NULL || v4 == NULL || v3 == NULL) {
            return 0;
        }
        *(ptr_u *)shadow_1 = v7;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v6;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v5;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v4;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v3;
        sub_14030d350((void *)v1 + 112, shadow_1);
        v72 = v1->f0x78_32;
        v73 = v72 + 1;
        v1->f0x78_32 = v73;
        v74 = v1->f0x7c_32;
        if (v73 > v74) {
            v75 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 8);
            v1->f0x7c_32 = v75;
            v76 = v1->f0x70_64;
            if (v76 != 0 || (int32_t)v75 >= 1) {
                v1->f0x70_64 = sub_140324c10(v76, (uint32_t)(v75 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v1->f0x70_64 + ((int64_t)v72 << 3)) = this;
        v77 = (void *)local_48;
        VCALL(v77, 78)(v77) /* likely */;
        return 1;
    }
    sub_1403e43f0(0, u"Can't convert an emitter with specific LOD levels!") /* likely */;
    return 0;
}
