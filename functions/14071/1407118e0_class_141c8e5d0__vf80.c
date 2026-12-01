/* class_141c8e5d0::vf80 @ 0x1407118e0
 * name: class_141c8e5d0::vf80 (vtable); C name class_141c8e5d0__vf80
 * 1845 bytes, 79 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140711902 class_141c8a330::vf80
 *   0x14071190a sub_1406f9b40
 *   0x140711948 (indirect)
 *   0x140711961 sub_140710270
 *   0x1407119a4 sub_140324820
 *   0x1407119bc sub_140324820
 *   0x1407119e4 sub_1403f5890
 *   0x140711a0c sub_1402d7bd0
 *   0x140711a2f sub_140324c10
 *   0x140711a4e memset (import)
 *   0x140711aa3 sub_1402d7bd0
 *   0x140711ac6 sub_140324c10
 *   0x140711ae0 memset (import)
 *   0x140711b0f sub_1402d7bd0
 *   0x140711b32 sub_140324c10
 *   0x140711b56 memset (import)
 *   0x140711b9a (indirect)
 *   0x140711bd9 sub_1405017c0
 *   0x140711be5 sub_140505ab0
 *   0x140711c55 (indirect)
 *   0x140711cad sub_1405017c0
 *   0x140711cb9 sub_140505ab0
 *   0x140711cd3 sub_1403ada40
 *   0x140711d03 sub_1403b9410
 *   0x140711d28 (indirect)
 *   0x140711d51 (indirect)
 *   0x140711e1f sub_1405017c0
 *   0x140711e2b sub_140505ab0
 *   0x140711e86 sub_1405017c0
 *   0x140711e92 sub_140505ab0
 *   0x140711eac sub_1403ada40
 *   0x140711edc sub_1403b9410
 *   0x140711f01 (indirect)
 *   0x140711f5b (indirect)
 * structure: 45 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141c8e5d0 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8e5d0 vtable_141c8e5d0 [code]
 * interface:
 *   signature: void class_141c8e5d0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e5d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64, f0x68_32, f0x6c_32, f0x70_64 */

struct s_1406f9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1407118e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_32) == 268, "");

struct s_140710270_2; /* likely: accessed elsewhere (types.h) */

struct s_1407118e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_33) == 8, "");

struct s_1407118e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1407118e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_34) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407118e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407118e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_35) == 136, "");

struct s_1407118e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_36) == 264, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1407118e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1407118e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_37) == 144, "");

struct s_1407118e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1407118e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_38) == 88, "");

struct s_1407118e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407118e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_39) == 136, "");

struct s_1407118e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_40) == 144, "");

struct s_1407118e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_41) == 264, "");

struct s_1407118e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407118e0_42) == 244, "");

// 0x1407118e0 class_141c8e5d0__vf80 (1845 bytes)
// likely: that there is no result (heuristic)
void class_141c8e5d0__vf80(struct class_141c8e5d0 *this, struct s_1406f9b40_0 *a2)
{
    struct s_1407118e0_32 *v1;
    uint32_t v2, v61, v62, v82, v83;
    void *v3, *v10, *v21, *v23, *v24, *v27, *v30, *v36, *v39, *v42, *v50, *v56, *v58, *v60, *v78, *v79,
        *v81;
    struct s_140710270_2 *v4;
    struct s_1407118e0_33 *v5;
    int32_t v6, v13, v14, v15, v16, v17, v25, v28, v29, v31, v34, v37, v38, v40, v44, v45, v65, v66, v71,
        v86, v87;
    uint64_t v7, v8, v9, v11, v12, v18, v19, v20, v22, v26, v32, v33, v35, v41, v43, v46, v47, v48, v49,
        v55, v57, v59, v63, v64, v67, v68, v69, v70, v77, v80, v84, v85;
    struct s_1407118e0_34 *v51;
    struct s_1403b9410_0 *v52;
    struct s_1407118e0_35 *v53;
    struct s_1403b9410_1 *v54;
    struct s_1407118e0_37 *v72;
    struct s_1407118e0_38 *v73;
    struct s_1403b9410_0 *v74;
    struct s_1407118e0_39 *v75;
    struct s_1403b9410_1 *v76;
    struct s_1407118e0_42 *v88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (struct s_1407118e0_32 *)sub_1406f9b40(a2);
    local_70 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        this->f0x70_64 = (uint64_t)v1;
    }
    v2 = v1->f0x108_32 & 1;
    v3 = (void *)this->f0x40_64;
    v4 = (struct s_140710270_2 *)VCALL(v3, 78)(v3) /* likely */;
    v5 = (void *)v1 + 232;
    sub_140710270(v1, v5, v4, v2);
    v1->f0x108_32 = v1->f0x108_32 & 0xfffffffe;
    if ((int32_t)this->f0x6c_32 < 0) {
        sub_1403f5890((void *)this + 96, 0);
    } else {
        v6 = this->f0x68_32;
        if (v6 >= 1) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = this->f0x60_64 + v7;
                *(uint64_u *)(v9 + 24) = 0;
                v10 = (void *)(v9 + 16);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                *(uint64_u *)(v9 + 8) = 0;
                v12 = *(uint64_u *)v9;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 32;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        this->f0x68_32 = 0;
    }
    v13 = v1->f0xf0_32;
    v14 = this->f0x68_32;
    v15 = v14 + v13;
    this->f0x68_32 = v15;
    v16 = this->f0x6c_32;
    if (v15 > v16) {
        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 32);
        this->f0x6c_32 = v17;
        v18 = this->f0x60_64;
        if (v18 != 0 || v17 >= 1) {
            this->f0x60_64 = sub_140324c10(v18, (uint32_t)(v17 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v14 << 5) + this->f0x60_64, 0, (int64_t)v13 << 5) /* likely */;
    shadow_3 = 0;
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = (void *)v5->f0x0_64;
        local_78 = (uint64_t)v21;
        v22 = v19 + (uint64_t)v21;
        v23 = (void *)(v22 + 32);
        v24 = (void *)(v22 + 16);
        v25 = *(uint32_u *)v23 + *(uint32_u *)v24;
        v26 = v20 + this->f0x60_64;
        v27 = (void *)(v26 + 8);
        v28 = *(uint32_u *)v27;
        v29 = v28 + v25;
        *(uint32_u *)v27 = v29;
        v30 = (void *)(v26 + 12);
        v31 = *(uint32_u *)v30;
        if (v29 > v31) {
            v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v31, 8);
            *(uint32_u *)v30 = v32;
            v33 = *(uint64_u *)v26;
            if (v33 != 0 || (int32_t)v32 >= 1) {
                *(uint64_u *)v26 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
            }
        }
        memset(*(uint64_u *)v26 + ((int64_t)v28 << 3), 0, (int64_t)v25 << 3) /* likely */;
        v34 = *(uint32_u *)v23 + *(uint32_u *)v24;
        v35 = v20 + this->f0x60_64;
        v36 = (void *)(v35 + 24);
        v37 = *(uint32_u *)v36;
        v38 = v37 + v34;
        *(uint32_u *)v36 = v38;
        v39 = (void *)(v35 + 28);
        v40 = *(uint32_u *)v39;
        if (v38 > v40) {
            v41 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v40, 12);
            *(uint32_u *)v39 = v41;
            v42 = (void *)(v35 + 16);
            v43 = *(uint64_u *)v42;
            if (v43 != 0 || (int32_t)v41 >= 1) {
                *(uint64_u *)v42 = sub_140324c10(v43, (uint32_t)(v41 * 3) << 2, 8) /* likely */;
            }
        }
        memset(*(uint64_u *)(v35 + 16) + (int64_t)v37 * 12, 0, (int64_t)v34 * 12) /* likely */;
        *(uint32_u *)shadow_2 = 0;
        v44 = *(uint32_u *)v24;
        if (v44 < 1) {
            v45 = v44;
        } else {
            v46 = 0;
            v47 = 0;
            v48 = 0;
            do {
                v49 = *(uint64_u *)(v21 + v19 + 8) + v46;
                v50 = *(ptr_u *)v49;
                if (v50 == NULL) goto continue_b52;
                v51 = (struct s_1407118e0_34 *)VCALL(v50, 138)(v50, *(uint32_u *)(v49 + 8), __noarg, 0) /* likely */;
                if (v51 == NULL) {
                    v21 = (void *)local_78;
                } else {
                    if (v51->f0x3c_32 != -1) {
                        v52 = *(ptr_u *)&g_1424f5df8;
                    } else if ((v51->f0x10_64 & 0x8000000000000) != 0) {
                        v52 = *(ptr_u *)&g_1424f5df8;
                    } else {
                        v52 = *(ptr_u *)&g_1424f5df8;
                        if (v52 == NULL) {
                            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                            sub_140505ab0();
                            v52 = *(ptr_u *)&g_1424f5df8;
                            if (v52 == NULL) {
                                *(ptr_u *)(v47 + *(uint64_u *)(v20 + this->f0x60_64)) = v51;
                                v21 = (void *)local_78;
                                goto L_b42;
                            }
                        }
                        v53 = (struct s_1407118e0_35 *)v51->f0x50_64;
                        if (v53 != NULL) {
                            while ((void *)v53 != v52) {
                                v53 = (struct s_1407118e0_35 *)v53->f0x80_64;
                                if (v53 == NULL) goto L_b46;
                            }
                            *(ptr_u *)(v47 + *(uint64_u *)(v20 + this->f0x60_64)) = v51;
                            v21 = (void *)local_78;
                            goto L_b42;
                        }
                    }
                L_b46:
                    local_68 = 0;
                    if (v52 == NULL) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                        v52 = *(ptr_u *)&g_1424f5df8;
                    }
                    v54 = (struct s_1403b9410_1 *)shadow_0;
                    if ((uint64_t)v54 == 0xffffffffffffffff) {
                        v54 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v55 = sub_1403b9410(v52, v54, local_68, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    *(uint64_u *)(v47 + *(uint64_u *)(v20 + this->f0x60_64)) = v55;
                    v56 = *(ptr_u *)(v47 + *(uint64_u *)(v20 + this->f0x60_64));
                    VCALL(v56, 127)(v56, v51) /* likely */;
                    v21 = (void *)local_78;
                    v57 = *(uint64_u *)(v21 + v19 + 8) + v46;
                    v58 = *(ptr_u *)v57;
                    VCALL(v58, 139)(v58, *(uint32_u *)(v57 + 8), *(uint64_u *)(*(uint64_u *)(v20 + this->f0x60_64) + v47)) /* likely */;
                }
            L_b42:
                v59 = v20 + this->f0x60_64;
                v60 = *(ptr_u *)(v47 + *(uint64_u *)v59);
                if (v60 != NULL) {
                    if ((uint32_t)VCALL(v60, 87)(v60, *(uint64_u *)(local_70 + 256), &local_58) /* likely */ != 0) {
                        v61 = local_54;
                        v62 = local_50;
                        v63 = *(uint64_u *)(v59 + 16) + v48;
                        *(uint32_u *)v63 = local_58;
                        *(uint32_u *)(v63 + 4) = v61;
                        *(uint32_u *)(v63 + 8) = v62;
                        goto continue_b52;
                    }
                }
                v64 = *(uint64_u *)(v59 + 16) + v48;
                *(uint64_u *)v64 = 0;
                *(uint32_u *)(v64 + 8) = 0;
            continue_b52:
                v65 = *(uint32_u *)shadow_2 + 1;
                *(uint32_u *)shadow_2 = v65;
                v66 = *(uint32_u *)(v21 + v19 + 16);
                v46 = v46 + 16;
                v47 = v47 + 8;
                v48 = v48 + 12;
            } while (v65 < v66);
            v45 = v66;
        }
        if (*(int32_u *)(v21 + v19 + 32) < 1) goto continue_b77;
        v67 = v45;
        v68 = -v67;
        *(uint64_u *)shadow_2 = v68;
        v69 = v67 << 3;
        v70 = v67 * 12;
        v71 = 0;
        do {
            v72 = *(ptr_u *)(v69 + (v68 << 3) + *(uint64_u *)(v21 + v19 + 24));
            if (v72 == NULL) goto continue_b76;
            v73 = (struct s_1407118e0_38 *)v72->f0x88_64;
            if (v73 != NULL) {
                if (v73->f0x3c_32 != -1) {
                    v74 = *(ptr_u *)&g_1424f5df8;
                } else if ((v73->f0x10_64 & 0x8000000000000) != 0) {
                    v74 = *(ptr_u *)&g_1424f5df8;
                } else {
                    v74 = *(ptr_u *)&g_1424f5df8;
                    if (v74 == NULL) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                        v74 = *(ptr_u *)&g_1424f5df8;
                        if (v74 == NULL) {
                            *(ptr_u *)(v69 + *(uint64_u *)(v20 + this->f0x60_64)) = v73;
                            goto L_b72;
                        }
                    }
                    v75 = (struct s_1407118e0_39 *)v73->f0x50_64;
                    if (v75 != NULL) {
                        while ((void *)v75 != v74) {
                            v75 = (struct s_1407118e0_39 *)v75->f0x80_64;
                            if (v75 == NULL) goto L_b67;
                        }
                        *(ptr_u *)(v69 + *(uint64_u *)(v20 + this->f0x60_64)) = v73;
                        goto L_b72;
                    }
                }
            L_b67:
                local_60 = 0;
                if (v74 == NULL) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                    v74 = *(ptr_u *)&g_1424f5df8;
                }
                v76 = (struct s_1403b9410_1 *)shadow_0;
                if ((uint64_t)v76 == 0xffffffffffffffff) {
                    v76 = (struct s_1403b9410_1 *)sub_1403ada40();
                }
                v77 = sub_1403b9410(v74, v76, local_60, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v78 = *(ptr_u *)(v20 + this->f0x60_64);
                *(uint64_u *)(v78 + v69) = v77;
                v79 = *(ptr_u *)(v69 + *(uint64_u *)(v20 + this->f0x60_64));
                VCALL(v79, 127)(v79, v73, v78) /* likely */;
                *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_78 + v19 + 24) + (v69 + (*(uint64_u *)shadow_2 << 3))) + 136) = *(uint64_u *)(v69 + *(uint64_u *)(v20 + this->f0x60_64));
            }
        L_b72:
            v80 = v20 + this->f0x60_64;
            v81 = *(ptr_u *)(v69 + *(uint64_u *)v80);
            if (v81 != NULL) {
                if ((uint32_t)VCALL(v81, 87)(v81, *(uint64_u *)(local_70 + 256), &local_48) /* likely */ != 0) {
                    v82 = local_44;
                    v83 = local_40;
                    v84 = *(uint64_u *)(v80 + 16) + v70;
                    *(uint32_u *)v84 = local_48;
                    *(uint32_u *)(v84 + 4) = v82;
                    *(uint32_u *)(v84 + 8) = v83;
                    goto continue_b76;
                }
            }
            v85 = *(uint64_u *)(v80 + 16) + v70;
            *(uint64_u *)v85 = 0;
            *(uint32_u *)(v85 + 8) = 0;
        continue_b76:
            v86 = v71 + 1;
            v21 = (void *)local_78;
            v69 = v69 + 8;
            v68 = *(uint64_u *)shadow_2;
            v70 = v70 + 12;
            v71 = v86;
        } while (v71 < *(int32_u *)(v21 + v19 + 32));
    continue_b77:
        v87 = shadow_3 + 1;
        shadow_3 = v87;
        v88 = (struct s_1407118e0_42 *)local_70;
        v5 = (void *)v88 + 232;
        v19 = v19 + 40;
        v20 = v20 + 32;
    } while (v87 < (int32_t)v88->f0xf0_32);
    return;
}
