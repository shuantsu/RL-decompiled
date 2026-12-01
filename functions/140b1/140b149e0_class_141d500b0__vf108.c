/* class_141d500b0::vf108 @ 0x140b149e0
 * name: class_141d500b0::vf108 (vtable); C name class_141d500b0__vf108
 * 2402 bytes, 144 blocks, 557 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b14a09 sub_1403e43f0
 *   0x140b14a8b sub_14038f5c0
 *   0x140b14afc class_141b5e8a8::class_141b5e8a8
 *   0x140b14b1e sub_1403ad9a0
 *   0x140b14b2a sub_1403ae6f0
 *   0x140b14b3d sub_1406c9e00
 *   0x140b14b4b sub_14033a060
 *   0x140b14ba4 sub_140adad50
 *   0x140b14bb0 sub_140addbb0
 *   0x140b14be5 sub_1406ca340
 *   0x140b14c28 sub_140adae90
 *   0x140b14c34 sub_140addc90
 *   0x140b14c7a sub_140abf520
 *   0x140b14c86 sub_140ac3a80
 *   0x140b14cd8 sub_1406c9dc0
 *   0x140b14d36 sub_1403b9c30
 *   0x140b14d56 sub_1402ee970
 *   0x140b14d62 sub_1402f1660
 *   0x140b14dbc sub_140abf520
 *   0x140b14dc8 sub_140ac3a80
 *   0x140b14e21 sub_1403b9c30
 *   0x140b14e41 sub_1402eea10
 *   0x140b14e4d sub_1402f16e0
 *   0x140b14eaf sub_1403b9c30
 *   0x140b14ecf sub_1402ee970
 *   0x140b14edb sub_1402f1660
 *   0x140b14f29 sub_140adae90
 *   0x140b14f35 sub_140addc90
 *   0x140b14f8f sub_1403b9c30
 *   0x140b14faf sub_1402eea10
 *   0x140b14fbb sub_1402f16e0
 *   0x140b15045 sub_1406ca340
 *   0x140b15097 sub_1403b9c30
 *   0x140b150b7 sub_1402eea10
 *   0x140b150c3 sub_1402f16e0
 *   0x140b15132 sub_140adad50
 *   0x140b1513e sub_140addbb0
 *   0x140b15198 sub_1403b9c30
 *   0x140b151b8 sub_1402eea10
 *   0x140b151c4 sub_1402f16e0
 *   0x140b15279 sub_14030d350
 *   0x140b15292 sub_14030d350
 *   0x140b152ab sub_14030d350
 *   0x140b152c4 sub_14030d350
 *   0x140b152dd sub_14030d350
 *   0x140b152f9 sub_1402d7bd0
 *   0x140b1531b sub_140324c10
 *   0x140b15332 (indirect)
 * structure: 97 ifs, 0 switches, 17 loops, 36 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d45002 u"ParticleModuleLifetime"
 *   0x141d46a80 u"Can't convert an emitter with specific LOD levels!"
 *   0x141d46ae8 u"None"
 *   0x141d46af8 u"None"
 *   0x141d46b08 u"None"
 *   0x141d46b18 u"None"
 *   0x141d46b28 u"None"
 *   0x141d46b38 u"None"
 * globals:
 *   0x1423d20f0 g_1423d20f0 read|write 8
 *   0x1423d20f8 g_1423d20f8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508a18 g_142508a18 read|write 8
 *   0x142508b48 g_142508b48 read|write 8
 *   0x142508b58 g_142508b58 read|write 8
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d500b0 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141d500b0 vtable_141d500b0 [code]
 * interface:
 *   signature: i32@rax class_141d500b0__vf108(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d500b0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc8_64, f0xf0_64, f0xf8_32, f0x120_64, f0x148_64, f0x170_64 */

struct s_140b149e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_1) == 132, "");

struct s_140b149e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_32) == 128, "");

struct s_140b149e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_1403b9c30_0 * */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint64_t f0xb8_64; /* struct s_1403b9c30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_33) == 192, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b149e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_34) == 136, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct s_140b149e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_35) == 88, "");

struct s_140b149e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_36) == 136, "");

struct s_140b149e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_37) == 88, "");

struct s_140b149e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_38) == 136, "");

struct s_140b149e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_39) == 88, "");

struct s_140b149e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_40) == 136, "");

struct s_140b149e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_41) == 88, "");

struct s_140b149e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_42) == 136, "");

struct s_140b149e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_43) == 88, "");

struct s_140b149e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_44) == 136, "");

struct s_140b149e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b149e0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_45) == 88, "");

struct s_140b149e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b149e0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b149e0_46) == 136, "");

// 0x140b149e0 class_141d500b0__vf108 (2402 bytes)
// likely: the result (heuristic)
int32_t class_141d500b0__vf108(struct class_141d500b0 *this, struct s_140b149e0_1 *a2)
{
    struct s_140b149e0_32 *v1;
    uint64_t v2, v11, v16, v42, v58, v71, v72;
    struct s_140b149e0_33 *v3, *v4, *v5, *v6, *v7, *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    void *v12, *v14, *v18, *v20, *v25, *v30, *v37, *v46, *v49, *v54, *v63;
    struct s_140b149e0_34 *v13, *v15, *v17, *v19, *v21, *v22, *v34, *v43, *v50, *v59;
    struct s_1403b9c30_0 *v23, *v35, *v44, *v51, *v60;
    struct s_140b149e0_37 *v24;
    struct s_140b149e0_38 *v26;
    struct s_1403b9c30_0 *v27;
    struct s_140b149e0_39 *v28, *v29, *v32, *v33;
    struct s_140b149e0_40 *v31;
    struct s_140b149e0_41 *v36;
    struct s_140b149e0_42 *v38;
    uint32_t v39, v40, v41, v48;
    struct s_140b149e0_43 *v45;
    struct s_140b149e0_44 *v47;
    struct s_140b149e0_45 *v52, *v53, *v56, *v57;
    struct s_140b149e0_46 *v55;
    struct s_140b149e0_35 *v61, *v62, *v65, *v66;
    struct s_140b149e0_36 *v64;
    int32_t v67, v68, v69, v70;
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
                v7 = (struct s_140b149e0_33 *)shadow_3;
                v2 = shadow_2;
            }
            v12 = *(ptr_u *)&g_142509020;
            if (v12 != NULL) {
                v13 = (struct s_140b149e0_34 *)v8->f0x50_64;
                while (v13 != NULL) {
                    if (v13 == v12) goto L_140b14ccd;
                    v13 = (struct s_140b149e0_34 *)v13->f0x80_64;
                }
                if (*(uint64_u *)&g_142508b48 == 0) {
                    *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                    sub_140addbb0();
                }
                v14 = *(ptr_u *)&g_142508b48;
                if (v14 != NULL) {
                    v15 = (struct s_140b149e0_34 *)v8->f0x50_64;
                    while (v15 != NULL) {
                        if (v15 == v14) goto L_140b1511c;
                        v15 = (struct s_140b149e0_34 *)v15->f0x80_64;
                    }
                    v16 = sub_1406ca340();
                    if (v16 != 0) {
                        v17 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        while (v17 != NULL) {
                            if ((uint64_t)v17 == v16) goto L_140b1503f;
                            v17 = (struct s_140b149e0_34 *)v17->f0x80_64;
                        }
                        v18 = *(ptr_u *)&g_142508b58;
                        if (v18 == NULL) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                            v18 = *(ptr_u *)&g_142508b58;
                            if (v18 == NULL) goto L_b81;
                        }
                        v19 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        while (v19 != NULL) {
                            if (v19 == v18) goto L_b81;
                            v19 = (struct s_140b149e0_34 *)v19->f0x80_64;
                        }
                        v20 = *(ptr_u *)&g_142508a18;
                        if (v20 == NULL) {
                            *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                            sub_140ac3a80();
                            v20 = *(ptr_u *)&g_142508a18;
                            if (v20 == NULL) goto L_b58;
                        }
                        v21 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        if (v21 == NULL) goto L_b132;
                        while (v21 != v20) {
                            v21 = (struct s_140b149e0_34 *)v21->f0x80_64;
                            if (v21 == NULL) goto L_b132;
                        }
                    L_b58:
                        if (v4 != NULL) goto L_b132;
                        if (v20 == NULL) {
                            *(uint64_u *)&g_142508a18 = sub_140abf520(u"Engine");
                            sub_140ac3a80();
                            v20 = *(ptr_u *)&g_142508a18;
                            if (v20 == NULL) goto L_b66;
                        }
                        v22 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        if (v22 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v22 != v20) {
                                v22 = (struct s_140b149e0_34 *)v22->f0x80_64;
                                if (v22 == NULL) {
                                    v8 = NULL;
                                    goto L_b66;
                                }
                            }
                        }
                    L_b66:
                        v23 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                        v24 = (struct s_140b149e0_37 *)sub_1403b9c30(v23, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v24 != NULL) {
                            v25 = *(ptr_u *)&g_1423d20f8;
                            if (v25 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v25 = *(ptr_u *)&g_1423d20f8;
                                if (v25 == NULL) goto L_b73;
                            }
                            v26 = (struct s_140b149e0_38 *)v24->f0x50_64;
                            if (v26 == NULL) {
                                v24 = NULL;
                            } else {
                                while (v26 != v25) {
                                    v26 = (struct s_140b149e0_38 *)v26->f0x80_64;
                                    if (v26 == NULL) {
                                        v24 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b73:
                        this->f0x148_64 = (uint64_t)v24;
                        v27 = (struct s_1403b9c30_0 *)v8->f0xb8_64;
                        v28 = (struct s_140b149e0_39 *)sub_1403b9c30(v27, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v28 == NULL) {
                            v29 = NULL;
                            this->f0x170_64 = (uint64_t)v29;
                            v4 = v8;
                            goto L_b132;
                        }
                        v30 = *(ptr_u *)&g_1423d20f0;
                        if (v30 == NULL) {
                            *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                            sub_1402f1660();
                            v30 = *(ptr_u *)&g_1423d20f0;
                            if (v30 == NULL) {
                                this->f0x170_64 = (uint64_t)v28;
                                v4 = v8;
                                goto L_b132;
                            }
                        }
                        v31 = (struct s_140b149e0_40 *)v28->f0x50_64;
                        if (v31 == NULL) {
                            v32 = NULL;
                            this->f0x170_64 = (uint64_t)v32;
                            v4 = v8;
                            goto L_b132;
                        }
                        do {
                            if (v31 == v30) {
                                this->f0x170_64 = (uint64_t)v28;
                                v4 = v8;
                                goto L_b132;
                            }
                            v31 = (struct s_140b149e0_40 *)v31->f0x80_64;
                        } while (v31 != NULL);
                        v33 = NULL;
                        this->f0x170_64 = (uint64_t)v33;
                        v4 = v8;
                        goto L_b132;
                    L_b81:
                        if (v3 != NULL) goto L_b132;
                        if (v18 == NULL) {
                            *(uint64_u *)&g_142508b58 = sub_140adae90(u"Engine");
                            sub_140addc90();
                            v18 = *(ptr_u *)&g_142508b58;
                            if (v18 == NULL) goto L_b90;
                        }
                        v34 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        if (v34 == NULL) {
                            v8 = NULL;
                        } else {
                            while (v34 != v18) {
                                v34 = (struct s_140b149e0_34 *)v34->f0x80_64;
                                if (v34 == NULL) {
                                    v8 = NULL;
                                    goto L_b90;
                                }
                            }
                        }
                    L_b90:
                        v35 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                        v36 = (struct s_140b149e0_41 *)sub_1403b9c30(v35, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                        if (v36 != NULL) {
                            v37 = *(ptr_u *)&g_1423d20f8;
                            if (v37 == NULL) {
                                *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                                sub_1402f16e0();
                                v37 = *(ptr_u *)&g_1423d20f8;
                                if (v37 == NULL) goto L_b97;
                            }
                            v38 = (struct s_140b149e0_42 *)v36->f0x50_64;
                            if (v38 == NULL) {
                                v36 = NULL;
                            } else {
                                while (v38 != v37) {
                                    v38 = (struct s_140b149e0_42 *)v38->f0x80_64;
                                    if (v38 == NULL) {
                                        v36 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b97:
                        this->f0x120_64 = (uint64_t)v36;
                        v39 = this->f0xf8_32;
                        v40 = (((v8->f0x98_32 << 1) ^ v39) & 2) ^ v39;
                        this->f0xf8_32 = v40;
                        v41 = (((v8->f0x98_32 << 1) ^ v40) & 4) ^ v40;
                        this->f0xf8_32 = v41;
                        this->f0xf8_32 = (((v8->f0x98_32 << 1) ^ v41) & 8) ^ v41;
                        v3 = v8;
                        goto L_b132;
                    }
                L_140b1503f:
                    if (v5 != NULL) goto L_b132;
                    v42 = sub_1406ca340();
                    if (v42 != 0) {
                        v43 = (struct s_140b149e0_34 *)v8->f0x50_64;
                        if (v43 == NULL) {
                            v8 = NULL;
                        } else {
                            while ((uint64_t)v43 != v42) {
                                v43 = (struct s_140b149e0_34 *)v43->f0x80_64;
                                if (v43 == NULL) {
                                    v8 = NULL;
                                    goto L_b105;
                                }
                            }
                        }
                    }
                L_b105:
                    v44 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                    v45 = (struct s_140b149e0_43 *)sub_1403b9c30(v44, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                    if (v45 != NULL) {
                        v46 = *(ptr_u *)&g_1423d20f8;
                        if (v46 == NULL) {
                            *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                            sub_1402f16e0();
                            v46 = *(ptr_u *)&g_1423d20f8;
                            if (v46 == NULL) goto L_b113;
                        }
                        v47 = (struct s_140b149e0_44 *)v45->f0x50_64;
                        if (v47 == NULL) {
                            v45 = NULL;
                        } else {
                            while (v47 != v46) {
                                v47 = (struct s_140b149e0_44 *)v47->f0x80_64;
                                if (v47 == NULL) {
                                    v45 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b113:
                    this->f0xf0_64 = (uint64_t)v45;
                    v48 = this->f0xf8_32;
                    this->f0xf8_32 = ((v48 ^ v8->f0x98_32) & 1) ^ v48;
                    v5 = v8;
                    goto L_b132;
                }
            L_140b1511c:
                if (v6 != NULL) goto L_b132;
                if (*(uint64_u *)&g_142508b48 == (uint64_t)v6) {
                    *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
                    sub_140addbb0();
                }
                v49 = *(ptr_u *)&g_142508b48;
                if (v49 != NULL) {
                    v50 = (struct s_140b149e0_34 *)v8->f0x50_64;
                    if (v50 == NULL) {
                        v8 = NULL;
                    } else {
                        while (v50 != v49) {
                            v50 = (struct s_140b149e0_34 *)v50->f0x80_64;
                            if (v50 == NULL) {
                                v8 = NULL;
                                goto L_b123;
                            }
                        }
                    }
                }
            L_b123:
                v51 = (struct s_1403b9c30_0 *)v8->f0x90_64;
                v52 = (struct s_140b149e0_45 *)sub_1403b9c30(v51, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
                if (v52 == NULL) {
                    v53 = NULL;
                    this->f0xc8_64 = (uint64_t)v53;
                    v6 = v8;
                    goto L_b132;
                }
                v54 = *(ptr_u *)&g_1423d20f8;
                if (v54 == NULL) {
                    *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                    sub_1402f16e0();
                    v54 = *(ptr_u *)&g_1423d20f8;
                    if (v54 == NULL) {
                        this->f0xc8_64 = (uint64_t)v52;
                        v6 = v8;
                        goto L_b132;
                    }
                }
                v55 = (struct s_140b149e0_46 *)v52->f0x50_64;
                if (v55 == NULL) {
                    v56 = NULL;
                    this->f0xc8_64 = (uint64_t)v56;
                    v6 = v8;
                    goto L_b132;
                }
                do {
                    if (v55 == v54) {
                        this->f0xc8_64 = (uint64_t)v52;
                        v6 = v8;
                        goto L_b132;
                    }
                    v55 = (struct s_140b149e0_46 *)v55->f0x80_64;
                } while (v55 != NULL);
                v57 = NULL;
                this->f0xc8_64 = (uint64_t)v57;
                v6 = v8;
                goto L_b132;
            }
        L_140b14ccd:
            if (v7 != NULL) goto continue_b133;
            if (v8 != NULL) {
                v58 = sub_1406c9dc0();
                if (v58 != 0) {
                    v59 = (struct s_140b149e0_34 *)v8->f0x50_64;
                    if (v59 == NULL) {
                        v8 = NULL;
                    } else {
                        while ((uint64_t)v59 != v58) {
                            v59 = (struct s_140b149e0_34 *)v59->f0x80_64;
                            if (v59 == NULL) {
                                v8 = NULL;
                                goto L_b48;
                            }
                        }
                    }
                }
            }
        L_b48:
            shadow_3 = (uint64_t)v8;
            v60 = (struct s_1403b9c30_0 *)v8->f0x90_64;
            v61 = (struct s_140b149e0_35 *)sub_1403b9c30(v60, __noarg, this, u"None", 0xffffffffffffffff, 0, 0);
            if (v61 == NULL) {
                v62 = NULL;
                this->f0xa0_64 = (uint64_t)v62;
                v7 = v8;
            } else {
                v63 = *(ptr_u *)&g_1423d20f0;
                if (v63 == NULL) {
                    *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                    sub_1402f1660();
                    v63 = *(ptr_u *)&g_1423d20f0;
                    if (v63 == NULL) {
                        this->f0xa0_64 = (uint64_t)v61;
                        v7 = v8;
                        goto L_b132;
                    }
                }
                v64 = (struct s_140b149e0_36 *)v61->f0x50_64;
                if (v64 == NULL) {
                    v65 = NULL;
                    this->f0xa0_64 = (uint64_t)v65;
                    v7 = v8;
                } else {
                    do {
                        if (v64 == v63) {
                            this->f0xa0_64 = (uint64_t)v61;
                            v7 = v8;
                            goto L_b132;
                        }
                        v64 = (struct s_140b149e0_36 *)v64->f0x80_64;
                    } while (v64 != NULL);
                    v66 = NULL;
                    this->f0xa0_64 = (uint64_t)v66;
                    v7 = v8;
                }
            }
        L_b132:
            v2 = shadow_2;
        continue_b133:
            v67 = *(uint32_u *)shadow_1 + 1;
            *(uint32_u *)shadow_1 = v67;
            v2 = v2 + 8;
            shadow_2 = v2;
            v1 = (struct s_140b149e0_32 *)local_48;
        } while (v67 < (int32_t)v1->f0x78_32);
        if (v7 == NULL || v6 == NULL || v5 == NULL || v3 == NULL || v4 == NULL) {
            return 0;
        }
        *(ptr_u *)shadow_1 = v7;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v6;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v5;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v3;
        sub_14030d350((void *)v1 + 112, shadow_1);
        *(ptr_u *)shadow_1 = v4;
        sub_14030d350((void *)v1 + 112, shadow_1);
        v68 = v1->f0x78_32;
        v69 = v68 + 1;
        v1->f0x78_32 = v69;
        v70 = v1->f0x7c_32;
        if (v69 > v70) {
            v71 = sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 8);
            v1->f0x7c_32 = v71;
            v72 = v1->f0x70_64;
            if (v72 != 0 || (int32_t)v71 >= 1) {
                v1->f0x70_64 = sub_140324c10(v72, (uint32_t)(v71 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v1->f0x70_64 + ((int64_t)v68 << 3)) = this;
        VCALL(v1, 78)(v1) /* likely */;
        return 1;
    }
    sub_1403e43f0(0, u"Can't convert an emitter with specific LOD levels!") /* likely */;
    return 0;
}
