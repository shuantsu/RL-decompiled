/* class_141c8b7b0::vf80 @ 0x140710ae0
 * name: class_141c8b7b0::vf80 (vtable); C name class_141c8b7b0__vf80
 * 1711 bytes, 78 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140710aff class_141c8a330::vf80
 *   0x140710b07 sub_1406f98a0
 *   0x140710b43 (indirect)
 *   0x140710b5c sub_140710270
 *   0x140710b93 sub_140324820
 *   0x140710bab sub_140324820
 *   0x140710bca sub_1403f5890
 *   0x140710bef sub_1402d7bd0
 *   0x140710c10 sub_140324c10
 *   0x140710c2d memset (import)
 *   0x140710c81 sub_1402d7bd0
 *   0x140710ca4 sub_140324c10
 *   0x140710cbe memset (import)
 *   0x140710cec sub_1402d7bd0
 *   0x140710d10 sub_140324c10
 *   0x140710d2c memset (import)
 *   0x140710d7e (indirect)
 *   0x140710db9 sub_1405017c0
 *   0x140710dc5 sub_140505ab0
 *   0x140710e1e sub_1405017c0
 *   0x140710e2a sub_140505ab0
 *   0x140710e44 sub_1403ada40
 *   0x140710e74 sub_1403b9410
 *   0x140710e97 (indirect)
 *   0x140710ebe (indirect)
 *   0x140710ef3 (indirect)
 *   0x140710fcb sub_1405017c0
 *   0x140710fd7 sub_140505ab0
 *   0x140711031 sub_1405017c0
 *   0x14071103d sub_140505ab0
 *   0x140711057 sub_1403ada40
 *   0x140711087 sub_1403b9410
 *   0x1407110aa (indirect)
 *   0x14071110e (indirect)
 * structure: 45 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141c8b7b0 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8b7b0 vtable_141c8b7b0 [code]
 * interface:
 *   signature: void class_141c8b7b0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b7b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64, f0x68_32, f0x6c_32, f0x70_64 */

struct s_1406f98a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140710ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_32) == 268, "");

struct s_140710270_2; /* likely: accessed elsewhere (types.h) */

struct s_140710ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_140710ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_33) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140710ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140710ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_34) == 136, "");

struct s_140710ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140710ae0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_35) == 144, "");

struct s_140710ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_140710ae0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_36) == 88, "");

struct s_140710ae0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140710ae0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_37) == 136, "");

struct s_140710ae0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710ae0_38) == 144, "");

// 0x140710ae0 class_141c8b7b0__vf80 (1711 bytes)
// likely: that there is no result (heuristic)
void class_141c8b7b0__vf80(struct class_141c8b7b0 *this, struct s_1406f98a0_0 *a2)
{
    struct s_140710ae0_32 *v1;
    uint32_t v2;
    void *v3, *v8, *v21, *v22, *v25, *v28, *v34, *v37, *v40, *v49, *v51, *v57, *v59, *v61, *v68, *v75,
        *v76, *v78;
    int32_t v4, v11, v12, v13, v14, v15, v19, v23, v26, v27, v29, v32, v35, v36, v38, v42, v43, v46, v62,
        v66, v79;
    uint64_t v5, v6, v7, v9, v10, v16, v17, v18, v20, v24, v30, v31, v33, v39, v41, v44, v45, v47, v48,
        v50, v56, v58, v60, v63, v64, v65, v67, v74, v77;
    struct s_140710ae0_33 *v52;
    struct s_1403b9410_0 *v53;
    struct s_140710ae0_34 *v54;
    struct class_141c8b7b0 *v55, *v73;
    struct s_140710ae0_35 *v69;
    struct s_140710ae0_36 *v70;
    struct s_1403b9410_0 *v71;
    struct s_140710ae0_37 *v72;

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (struct s_140710ae0_32 *)sub_1406f98a0(a2);
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        this->f0x70_64 = (uint64_t)v1;
    }
    v2 = v1->f0x108_32 & 1;
    v3 = (void *)this->f0x40_64;
    sub_140710270(v1, (void *)v1 + 232, VCALL(v3, 78)(v3) /* likely */, v2);
    v1->f0x108_32 = v1->f0x108_32 & 0xfffffffe;
    if ((int32_t)this->f0x6c_32 < 0) {
        sub_1403f5890((void *)this + 96, 0);
    } else {
        v4 = this->f0x68_32;
        if (v4 >= 1) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v5 + this->f0x60_64;
                *(uint64_u *)(v7 + 24) = 0;
                v8 = (void *)(v7 + 16);
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    *(uint64_u *)v8 = 0;
                }
                *(uint64_u *)(v7 + 8) = 0;
                v10 = *(uint64_u *)v7;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                v5 = v5 + 32;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        this->f0x68_32 = 0;
    }
    v11 = v1->f0xf0_32;
    v12 = this->f0x68_32;
    v13 = v12 + v11;
    this->f0x68_32 = v13;
    v14 = this->f0x6c_32;
    if (v13 > v14) {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 32);
        this->f0x6c_32 = v15;
        v16 = this->f0x60_64;
        if (v16 != 0 || v15 >= 1) {
            this->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 << 5), 8) /* likely */;
        }
    }
    memset(((int64_t)v12 << 5) + this->f0x60_64, 0, (int64_t)v11 << 5) /* likely */;
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = v17 + v1->f0xe8_64;
        v21 = (void *)(v20 + 32);
        v22 = (void *)(v20 + 16);
        v23 = *(uint32_u *)v21 + *(uint32_u *)v22;
        v24 = v18 + this->f0x60_64;
        v25 = (void *)(v24 + 8);
        v26 = *(uint32_u *)v25;
        v27 = v26 + v23;
        *(uint32_u *)v25 = v27;
        v28 = (void *)(v24 + 12);
        v29 = *(uint32_u *)v28;
        if (v27 > v29) {
            v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v29, 8);
            *(uint32_u *)v28 = v30;
            v31 = *(uint64_u *)v24;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                *(uint64_u *)v24 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        }
        memset(*(uint64_u *)v24 + ((int64_t)v26 << 3), 0, (int64_t)v23 << 3) /* likely */;
        v32 = *(uint32_u *)v21 + *(uint32_u *)v22;
        v33 = v18 + this->f0x60_64;
        v34 = (void *)(v33 + 24);
        v35 = *(uint32_u *)v34;
        v36 = v35 + v32;
        *(uint32_u *)v34 = v36;
        v37 = (void *)(v33 + 28);
        v38 = *(uint32_u *)v37;
        if (v36 > v38) {
            v39 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v38, 4);
            *(uint32_u *)v37 = v39;
            v40 = (void *)(v33 + 16);
            v41 = *(uint64_u *)v40;
            if (v41 != 0 || (int32_t)v39 >= 1) {
                *(uint64_u *)v40 = sub_140324c10(v41, (uint32_t)(v39 << 2), 8) /* likely */;
            }
        }
        memset(*(uint64_u *)(v33 + 16) + ((int64_t)v35 << 2), 0, (int64_t)v32 << 2) /* likely */;
        v42 = *(uint32_u *)v22;
        if (v42 < 1) {
            v43 = v42;
        } else {
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            do {
                v49 = (void *)(v20 + 8);
                v50 = *(uint64_u *)v49 + v44;
                v51 = *(ptr_u *)v50;
                if (v51 == NULL) goto continue_b52;
                v52 = (struct s_140710ae0_33 *)VCALL(v51, 138)(v51, *(uint32_u *)(v50 + 8)) /* likely */;
                if (v52 != NULL) {
                    if (v52->f0x3c_32 != -1) {
                        v53 = *(ptr_u *)&g_1424f5df8;
                    } else if ((v52->f0x10_64 & 0x8000000000000) != 0) {
                        v53 = *(ptr_u *)&g_1424f5df8;
                    } else {
                        v53 = *(ptr_u *)&g_1424f5df8;
                        if (v53 == NULL) {
                            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                            sub_140505ab0();
                            v53 = *(ptr_u *)&g_1424f5df8;
                            if (v53 == NULL) {
                                *(ptr_u *)(v45 + *(uint64_u *)(v18 + this->f0x60_64)) = v52;
                                goto L_b48;
                            }
                        }
                        v54 = (struct s_140710ae0_34 *)v52->f0x50_64;
                        if (v54 != NULL) {
                            while ((void *)v54 != v53) {
                                v54 = (struct s_140710ae0_34 *)v54->f0x80_64;
                                if (v54 == NULL) goto L_b43;
                            }
                            *(ptr_u *)(v45 + *(uint64_u *)(v18 + this->f0x60_64)) = v52;
                            goto L_b48;
                        }
                    }
                L_b43:
                    if (v53 == NULL) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                        v53 = *(ptr_u *)&g_1424f5df8;
                    }
                    if ((uint64_t)this != 0xffffffffffffffff) {
                        v55 = this;
                    } else {
                        v55 = (struct class_141c8b7b0 *)sub_1403ada40();
                    }
                    v56 = sub_1403b9410(v53, v55, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    *(uint64_u *)(v45 + *(uint64_u *)(v18 + this->f0x60_64)) = v56;
                    v57 = *(ptr_u *)(v45 + *(uint64_u *)(v18 + this->f0x60_64));
                    VCALL(v57, 127)(v57, v52) /* likely */;
                    v58 = *(uint64_u *)v49 + v44;
                    v59 = *(ptr_u *)v58;
                    VCALL(v59, 139)(v59, *(uint32_u *)(v58 + 8), *(uint64_u *)(*(uint64_u *)(v18 + this->f0x60_64) + v45)) /* likely */;
                }
            L_b48:
                v60 = v18 + this->f0x60_64;
                v61 = *(ptr_u *)(v45 + *(uint64_u *)v60);
                if (v61 != NULL) {
                    if ((uint32_t)VCALL(v61, 84)(v61, v1->f0x100_64, *(uint64_u *)(v60 + 16) + ((int64_t)v46 << 2)) /* likely */ != 0) {
                        v47 = v48;
                        goto continue_b52;
                    }
                }
                *(uint32_u *)(v48 + *(uint64_u *)(v60 + 16)) = 0;
                v47 = v48;
            continue_b52:
                v62 = v46 + 1;
                v47 = v47 + 4;
                v42 = *(uint32_u *)v22;
                v44 = v44 + 16;
                v45 = v45 + 8;
                v46 = v62;
                v48 = v47;
            } while (v46 < v42);
            v43 = v42;
        }
        if (*(int32_u *)v21 < 1) goto continue_b76;
        v63 = v43;
        v64 = -v63 << 3;
        v65 = v63 << 3;
        v66 = 0;
        v67 = v63 << 2;
        do {
            v68 = (void *)(v20 + 24);
            v69 = *(ptr_u *)(v64 + *(uint64_u *)v68 + v65);
            if (v69 == NULL) goto continue_b75;
            v70 = (struct s_140710ae0_36 *)v69->f0x88_64;
            if (v70 != NULL) {
                if (v70->f0x3c_32 != -1) {
                    v71 = *(ptr_u *)&g_1424f5df8;
                } else if ((v70->f0x10_64 & 0x8000000000000) != 0) {
                    v71 = *(ptr_u *)&g_1424f5df8;
                } else {
                    v71 = *(ptr_u *)&g_1424f5df8;
                    if (v71 == NULL) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                        v71 = *(ptr_u *)&g_1424f5df8;
                        if (v71 == NULL) {
                            *(ptr_u *)(v65 + *(uint64_u *)(v18 + this->f0x60_64)) = v70;
                            goto L_b72;
                        }
                    }
                    v72 = (struct s_140710ae0_37 *)v70->f0x50_64;
                    if (v72 != NULL) {
                        while ((void *)v72 != v71) {
                            v72 = (struct s_140710ae0_37 *)v72->f0x80_64;
                            if (v72 == NULL) goto L_b67;
                        }
                        *(ptr_u *)(v65 + *(uint64_u *)(v18 + this->f0x60_64)) = v70;
                        goto L_b72;
                    }
                }
            L_b67:
                if (v71 == NULL) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                    v71 = *(ptr_u *)&g_1424f5df8;
                }
                if ((uint64_t)this != 0xffffffffffffffff) {
                    v73 = this;
                } else {
                    v73 = (struct class_141c8b7b0 *)sub_1403ada40();
                }
                v74 = sub_1403b9410(v71, v73, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v75 = *(ptr_u *)(v18 + this->f0x60_64);
                *(uint64_u *)(v75 + v65) = v74;
                v76 = *(ptr_u *)(v65 + *(uint64_u *)(v18 + this->f0x60_64));
                VCALL(v76, 127)(v76, v70, v75) /* likely */;
                *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v68 + v64 + v65) + 136) = *(uint64_u *)(v65 + *(uint64_u *)(v18 + this->f0x60_64));
            }
        L_b72:
            v77 = v18 + this->f0x60_64;
            v78 = *(ptr_u *)(v65 + *(uint64_u *)v77);
            if (v78 != NULL) {
                if ((uint32_t)VCALL(v78, 84)(v78, v1->f0x100_64, *(uint64_u *)(v77 + 16) + ((int64_t)(v42 + v66) << 2)) /* likely */ != 0) goto continue_b75;
            }
            *(uint32_u *)(v67 + *(uint64_u *)(v77 + 16)) = 0;
        continue_b75:
            v79 = v66 + 1;
            v65 = v65 + 8;
            v66 = v79;
            v67 = v67 + 4;
        } while (v66 < *(int32_u *)v21);
    continue_b76:
        v19 = v19 + 1;
        v17 = v17 + 40;
        v18 = v18 + 32;
    } while (v19 < (int32_t)v1->f0xf0_32);
    return;
}
