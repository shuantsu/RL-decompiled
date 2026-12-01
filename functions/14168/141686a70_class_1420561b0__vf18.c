/* class_1420561b0::vf18 @ 0x141686a70
 * name: class_1420561b0::vf18 (vtable); C name class_1420561b0__vf18
 * 1697 bytes, 88 blocks, 432 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141686b00 (indirect)
 *   0x141686b18 (indirect)
 *   0x141686b33 (indirect)
 *   0x141686b73 sub_1413741b0
 *   0x141686b7f (indirect)
 *   0x141686b88 (indirect)
 *   0x141686b93 sub_141374610
 *   0x141686b9d sub_14135f070
 *   0x141686baf sub_14135f330
 *   0x141686bca sub_141373e20
 *   0x141686bd9 sub_141373e20
 *   0x141686be3 sub_1413741b0
 *   0x141686bfd (indirect)
 *   0x141686c0c sub_14135efa0
 *   0x141686c24 (indirect)
 *   0x141686c4f (indirect)
 *   0x141686c71 (indirect)
 *   0x141686c92 (indirect)
 *   0x141686cb4 (indirect)
 *   0x141686cca GetCurrentDirectoryA (import)
 *   0x141686cd8 sub_141374040
 *   0x141686ced sub_141373e20
 *   0x141686cf9 sub_141373e20
 *   0x141686d1f (indirect)
 *   0x141686d27 sub_1413741b0
 *   0x141686d41 (indirect)
 *   0x141686d57 (indirect)
 *   0x141686d83 (indirect)
 *   0x141686da4 (indirect)
 *   0x141686dc5 (indirect)
 *   0x141686de5 (indirect)
 *   0x141686df0 sub_14135f700
 *   0x141686df8 sub_14135f700
 *   0x141686e1c (indirect)
 *   0x141686e3d (indirect)
 *   0x141686e5e (indirect)
 *   0x141686e7e (indirect)
 *   0x141686e89 sub_14135f700
 *   0x141686e96 sub_14135f700
 *   0x141686ece sub_141625100
 *   0x141686f27 sub_141625100
 *   0x141686f68 (indirect)
 *   0x141686f92 sub_1413c4fb0
 *   0x141686fab sub_1415dfd20
 *   0x141686fc2 (indirect)
 *   0x141686fdb class_142053390::class_142053390 (2)
 *   0x141686ff9 (indirect)
 *   0x14168700d class_142056290::class_142056290
 *   0x14168701d sub_14135f680
 *   0x14168702d sub_141688490
 *   0x141687039 sub_141384a50
 *   0x141687046 sub_14135f700
 *   0x141687056 sub_1413c5580
 *   0x141687099 sub_141650600
 *   0x1416870a0 sub_141650390
 *   0x1416870c5 sub_141650600
 *   0x1416870cc sub_141650390
 *   0x1416870e9 sub_141650600
 *   0x1416870f0 sub_141650390
 *   0x141687102 __security_check_cookie
 * structure: 44 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142050eb8 "flash.net.URLRequest"
 *   0x142053ee8 "flash.display.Loader"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd8e8 g_141dfd8e8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420561b0 (slot 18, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 18 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: i8@rax class_1420561b0__vf18(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053390; /* likely: a class, its layout is in types.h */

struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0xb8_64, f0xd0_32 */

struct s_141686a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141686a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_32) == 32, "");

struct s_141686a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141686a70_39 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141686a70_36 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_33) == 864, "");

struct s_141686a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_34) == 89, "");

struct s_141686a70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_35) == 8, "");

struct class_141dfd8e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141686a70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_36) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141686a70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_37) == 8, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141686a70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_38) == 28, "");

struct s_141686a70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_39) == 72, "");

struct class_142056290; /* likely: a class, its layout is in types.h */

struct s_141686a70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686a70_40) == 28, "");

// 0x141686a70 class_1420561b0__vf18 (1697 bytes)
// likely: the result (heuristic)
int8_t class_1420561b0__vf18(struct class_1420561b0 *this)
{
    struct s_141686a70_33 *v1;
    uint32_t v2, v16, v21, v25, v28, v30, v34, v37, v41, v45, v48, v52, v56, v60, v64, v68, v71, v72,
        v84, v85, v86;
    uint8_t v3;
    struct s_141686a70_34 *v4;
    void *v5, *v7, *v9, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v24, *v26, *v29, *v31, *v32,
        *v33, *v35, *v39, *v40, *v42, *v43, *v44, *v46, *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57,
        *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67, *v69, *v77, *v80;
    struct s_141686a70_35 *v6;
    struct class_141dfd8e8 *v8;
    bool v10;
    struct s_141686a70_32 *v11;
    struct s_141373e20_1 *v13;
    uint64_t v18, v27, v36, v38, v74;
    struct s_141686a70_36 *v70;
    struct s_141686a70_37 *v73;
    struct s_14157ac90_1 *v75;
    struct s_141686a70_38 *v76;
    struct class_142053390 *v78;
    struct class_142053390 *v79;
    struct class_142056290 *v81;
    struct class_142056290 *v82;
    struct s_141686a70_40 *v83;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_148[272];

    v1 = *(ptr_u *)(this->f0x20_64 + 24);
    local_198 = 0;
    local_190 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    local_168 = 0;
    local_160 = 0;
    if (this->f0xd0_32 != 0) {
        v2 = 0;
        v3 = 1;
    } else {
        v4 = (struct s_141686a70_34 *)this->f0xb8_64;
        if (v4 != NULL) {
            if (v4->f0x58_8 != 0) {
                v5 = (void *)v4->f0x28_64;
                v6 = (struct s_141686a70_35 *)VCALL(v5, 3)(v5, 9) /* likely */;
                v7 = *(ptr_u *)(this->f0xb8_64 + 40);
                v8 = (struct class_141dfd8e8 *)VCALL(v7, 3)(v7, 10) /* likely */;
                if (v8 == NULL) {
                    v9 = *(ptr_u *)&g_14251f348;
                    v8 = (struct class_141dfd8e8 *)VCALL(v9, 10)(v9, (uint32_t)((uint64_t)v8 + 24), 0) /* likely */;
                    if (v8 != NULL) {
                        v8->f0x10_32 = 10;
                        v8->vt = (void *)&g_141dfa7f0;
                        v8->vt = (void *)&g_141dfd8e8;
                        v8->f0x8_32 = 1;
                    }
                }
                v10 = v6 == NULL;
                if (!v10) {
                    sub_1413741b0(&local_208);
                    v11 = (struct s_141686a70_32 *)this->f0x20_64;
                    v12 = (void *)VCALL(v11, 1)(v11) /* likely */;
                    sub_141374610(&local_208, VCALL(v12, 12)(v12) /* likely */);
                    sub_14135f070(&local_208);
                    if ((uint8_t)sub_14135f330((local_208 & 0xfffffffffffffffc) + 12) == 0) {
                        GetCurrentDirectoryA(260, local_148) /* likely */;
                        v13 = (struct s_141373e20_1 *)sub_141374040(&local_178, local_148);
                        local_1d0 = 0;
                        sub_141373e20(&local_1c8, (void *)this + 16);
                        sub_141373e20(&local_1c0, v13);
                        v14 = (void *)(local_178 & 0xfffffffffffffffc);
                        v15 = v14 + 8;
                        v16 = *(uint32_u *)v15;
                        *(uint32_u *)v15 = v16 - 1;
                        if (v16 == 1) {
                            v17 = *(ptr_u *)&g_14251f348;
                            VCALL(v17, 12)(v17, v14) /* likely */;
                        }
                        sub_1413741b0(&local_1f8);
                        if (v8 != NULL) {
                            v8->vt->vf1(v8, &local_1f8, &local_1d0) /* likely */;
                        }
                        v18 = VCALL(v6, 2)(v6, (local_1f8 & 0xfffffffffffffffc) + 12) /* likely */;
                        v19 = (void *)(local_1f8 & 0xfffffffffffffffc);
                        if (v18 != -1) {
                            v20 = v19 + 8;
                            v21 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v21 - 1;
                            if (v21 == 1) {
                                v22 = *(ptr_u *)&g_14251f348;
                                VCALL(v22, 12)(v22, v19) /* likely */;
                            }
                            v23 = (void *)(local_1c0 & 0xfffffffffffffffc);
                            v24 = v23 + 8;
                            v25 = *(uint32_u *)v24;
                            *(uint32_u *)v24 = v25 - 1;
                            if (v25 == 1) {
                                v26 = *(ptr_u *)&g_14251f348;
                                VCALL(v26, 12)(v26, v23) /* likely */;
                            }
                            v27 = local_1c8;
                            v28 = 0xffffffff;
                            goto L_b46;
                        }
                        v29 = v19 + 8;
                        v30 = *(uint32_u *)v29;
                        *(uint32_u *)v29 = v30 - 1;
                        if (v30 == 1) {
                            v31 = *(ptr_u *)&g_14251f348;
                            VCALL(v31, 12)(v31, v19) /* likely */;
                        }
                        v32 = (void *)(local_1c0 & 0xfffffffffffffffc);
                        v33 = v32 + 8;
                        v34 = *(uint32_u *)v33;
                        *(uint32_u *)v33 = v34 - 1;
                        if (v34 == 1) {
                            v35 = *(ptr_u *)&g_14251f348;
                            VCALL(v35, 12)(v35, v32) /* likely */;
                        }
                        v36 = local_1c8;
                        v37 = 0xffffffff;
                    } else {
                        local_1e8 = 0;
                        sub_141373e20(&local_1e0, (void *)this + 16);
                        sub_141373e20(&local_1d8, &local_208);
                        sub_1413741b0(&local_200);
                        if (v8 == NULL) {
                            sub_14135efa0(&local_200, &local_1e8);
                        } else {
                            v8->vt->vf1(v8, &local_200, &local_1e8) /* likely */;
                        }
                        v38 = VCALL(v6, 2)(v6, (local_200 & 0xfffffffffffffffc) + 12) /* likely */;
                        v39 = (void *)(local_200 & 0xfffffffffffffffc);
                        if (v38 != -1) {
                            v40 = v39 + 8;
                            v41 = *(uint32_u *)v40;
                            *(uint32_u *)v40 = v41 - 1;
                            if (v41 == 1) {
                                v42 = *(ptr_u *)&g_14251f348;
                                VCALL(v42, 12)(v42, v39) /* likely */;
                            }
                            v43 = (void *)(local_1d8 & 0xfffffffffffffffc);
                            v44 = v43 + 8;
                            v45 = *(uint32_u *)v44;
                            *(uint32_u *)v44 = v45 - 1;
                            if (v45 == 1) {
                                v46 = *(ptr_u *)&g_14251f348;
                                VCALL(v46, 12)(v46, v43) /* likely */;
                            }
                            v27 = local_1e0;
                            v28 = 0xffffffff;
                            goto L_b46;
                        }
                        v47 = v39 + 8;
                        v48 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v48 - 1;
                        if (v48 == 1) {
                            v49 = *(ptr_u *)&g_14251f348;
                            VCALL(v49, 12)(v49, v39) /* likely */;
                        }
                        v50 = (void *)(local_1d8 & 0xfffffffffffffffc);
                        v51 = v50 + 8;
                        v52 = *(uint32_u *)v51;
                        *(uint32_u *)v51 = v52 - 1;
                        if (v52 == 1) {
                            v53 = *(ptr_u *)&g_14251f348;
                            VCALL(v53, 12)(v53, v50) /* likely */;
                        }
                        v36 = local_1e0;
                        v37 = 0xffffffff;
                    }
                    v54 = (void *)(v36 & 0xfffffffffffffffc);
                    v55 = v54 + 8;
                    v56 = *(uint32_u *)v55;
                    *(uint32_u *)v55 = v56 + v37;
                    if (v56 == 1) {
                        v57 = *(ptr_u *)&g_14251f348;
                        VCALL(v57, 12)(v57, v54) /* likely */;
                    }
                    v58 = (void *)(local_208 & 0xfffffffffffffffc);
                    v59 = v58 + 8;
                    v60 = *(uint32_u *)v59;
                    *(uint32_u *)v59 = v60 + v37;
                    if (v60 == 1) {
                        v61 = *(ptr_u *)&g_14251f348;
                        VCALL(v61, 12)(v61, v58) /* likely */;
                    }
                    if (v8 != NULL) {
                        sub_14135f700(v8);
                    }
                    sub_14135f700(v6);
                    v2 = local_168;
                    v3 = 0;
                    goto L_b74;
                L_b46:
                    v62 = (void *)(v27 & 0xfffffffffffffffc);
                    v63 = v62 + 8;
                    v64 = *(uint32_u *)v63;
                    *(uint32_u *)v63 = v64 + v28;
                    if (v64 == 1) {
                        v65 = *(ptr_u *)&g_14251f348;
                        VCALL(v65, 12)(v65, v62) /* likely */;
                    }
                    v66 = (void *)(local_208 & 0xfffffffffffffffc);
                    v67 = v66 + 8;
                    v68 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v68 + v28;
                    if (v68 == 1) {
                        v69 = *(ptr_u *)&g_14251f348;
                        VCALL(v69, 12)(v69, v66) /* likely */;
                    }
                }
                if (v8 != NULL) {
                    sub_14135f700(v8);
                }
                if (!v10) {
                    sub_14135f700(v6);
                }
            }
        }
        this->f0xd0_32 = 1;
        v70 = (struct s_141686a70_36 *)v1->f0x48_64;
        sub_141625100(v70, "flash.display.Loader", v70->f0x1a8_64, &local_198, 0, 0, 1) /* likely */;
        if (v70->f0xb0_8 != 0) {
            v2 = local_168;
            v3 = 0;
        } else {
            v71 = local_198 & 0x1f;
            if (v71 == 0) {
                v2 = local_168;
                v3 = 0;
            } else if (v71 - 12 > 3 || local_188 != 0) {
                sub_141625100(v70, "flash.net.URLRequest", v70->f0x1a8_64, &local_1b8, 0, 0, 1) /* likely */;
                if (v70->f0xb0_8 != 0) {
                    v2 = local_168;
                    v3 = 0;
                } else {
                    v72 = local_1b8 & 0x1f;
                    if (v72 == 0) {
                        v2 = local_168;
                        v3 = 0;
                    } else if (v72 - 12 > 3 || local_1a8 != 0) {
                        v73 = (struct s_141686a70_37 *)local_188;
                        VCALL(v73, 13)(v73, 0) /* likely */;
                        v74 = this->f0x10_64 & 0xfffffffffffffffc;
                        v75 = (struct s_14157ac90_1 *)local_1a8;
                        v76 = (struct s_141686a70_38 *)sub_1413c4fb0(v1->f0x358_64, v74 + 12, *(uint64_u *)v74 & 0x7fffffffffffffff);
                        local_1f0 = (uint64_t)v76;
                        v76->f0x18_32 = v76->f0x18_32 + 1;
                        sub_1415dfd20(v75, &local_168, &local_1f0);
                        v77 = *(ptr_u *)(v1->f0x10_64 + 64);
                        v78 = (struct class_142053390 *)VCALL(v77, 10)(v77, 96, 0) /* likely */;
                        if (v78 == NULL) {
                            v79 = NULL;
                        } else {
                            v79 = (struct class_142053390 *)class_142053390__ctor_2(v78, v75, v73, 0, 0);
                        }
                        v80 = *(ptr_u *)&g_14251f348;
                        v81 = (struct class_142056290 *)VCALL(v80, 10)(v80, 40, 0) /* likely */;
                        if (v81 == NULL) {
                            v82 = NULL;
                        } else {
                            v82 = (struct class_142056290 *)class_142056290__ctor(v81, v1, v73, this);
                            if (v82 != NULL) {
                                sub_14135f680(v82);
                            }
                        }
                        local_170 = (uint64_t)v82;
                        sub_141688490(v79, &local_170);
                        sub_141384a50(v1->f0x10_64, v79);
                        if (v82 != NULL) {
                            sub_14135f700(v82);
                        }
                        v83 = (struct s_141686a70_40 *)local_1f0;
                        v84 = v83->f0x18_32;
                        v83->f0x18_32 = v84 - 1;
                        if (v84 == 1) {
                            sub_1413c5580(v83);
                        }
                        v2 = local_168;
                        v3 = 1;
                    } else {
                        v2 = local_168;
                        v3 = 0;
                    }
                }
            } else {
                v2 = local_168;
                v3 = 0;
            }
        }
    }
L_b74:
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(&local_168);
        } else {
            sub_141650600(&local_168);
        }
    }
    v85 = local_1b8;
    if ((uint8_t)(v85 & 0x1f) >= 10) {
        if (((uint8_t)(v85 >> 9) & 1) == 0) {
            sub_141650390(&local_1b8);
        } else {
            sub_141650600(&local_1b8);
        }
    }
    v86 = local_198;
    if ((uint8_t)(v86 & 0x1f) >= 10) {
        if (((uint8_t)(v86 >> 9) & 1) == 0) {
            sub_141650390(&local_198);
        } else {
            sub_141650600(&local_198);
        }
    }
    return v3;
}
