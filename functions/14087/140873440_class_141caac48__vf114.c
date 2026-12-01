/* class_141caac48::vf114 @ 0x140873440
 * name: class_141caac48::vf114 (vtable); C name class_141caac48__vf114
 * 1207 bytes, 115 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140873471 sub_1406ce680
 *   0x1408734a5 sub_1406ce6c0
 *   0x1408734d5 sub_1406ce580
 *   0x14087353d sub_1406ce680
 *   0x1408735f5 sub_1402d7bd0
 *   0x140873617 sub_140324c10
 *   0x14087367f sub_1406ce680
 *   0x140873739 sub_1402d7bd0
 *   0x14087375b sub_140324c10
 *   0x1408737cd sub_1406ce680
 *   0x140873885 sub_1402d7bd0
 *   0x1408738a7 sub_140324c10
 * structure: 72 ifs, 0 switches, 18 loops, 13 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 114, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 114 of 0x141caac48 vtable_141caac48 [code]
 *   slot 114 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 114 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i32@rax class_141caac48__vf114(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140873440_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_2) == 16, "");

struct s_140873440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_1) == 88, "");

struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32 */

struct s_140873440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_32) == 136, "");

struct s_140873440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873440_34 * */
    uint8_t _pad_0x58[200];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_33) == 300, "");

struct s_140873440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_34) == 136, "");

struct s_140873440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_35) == 12, "");

struct s_140873440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873440_37 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_36) == 284, "");

struct s_140873440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873440_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_37) == 136, "");

struct s_140873440_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_38) == 12, "");

struct s_140873440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873440_40 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_140873440_41 * */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_39) == 268, "");

struct s_140873440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873440_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_40) == 136, "");

struct s_140873440_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873440_41) == 12, "");

// 0x140873440 class_141caac48__vf114 (1207 bytes)
// likely: the result (heuristic)
int32_t class_141caac48__vf114(struct class_141caac48 *this, struct s_140873440_1 *a2, struct s_140873440_2 *a3)
{
    uint64_t v1, v3, v5, v7, v11, v25, v26, v29, v32, v46, v47, v50, v53, v67, v68;
    struct s_140873440_32 *v2, *v4, *v6;
    uint32_t v8;
    int32_t v9, v13, v15, v16, v19, v21, v22, v23, v24, v27, v28, v30, v34, v36, v37, v40, v42, v43, v44,
        v45, v48, v49, v51, v55, v57, v58, v61, v63, v64, v65, v66, v69, v70;
    struct s_140873440_33 *v10;
    struct s_140873440_34 *v12;
    struct s_140873440_35 *v14;
    void *v17, *v20, *v38, *v41, *v59, *v62;
    int64_t v18, v39, v60;
    struct s_140873440_36 *v31;
    struct s_140873440_37 *v33;
    struct s_140873440_38 *v35;
    struct s_140873440_39 *v52;
    struct s_140873440_40 *v54;
    struct s_140873440_41 *v56;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_1406ce680();
    if (v1 != 0) {
        v2 = (struct s_140873440_32 *)a2->f0x50_64;
        while (v2 != NULL) {
            if ((uint64_t)v2 == v1) goto L_140873796;
            v2 = (struct s_140873440_32 *)v2->f0x80_64;
        }
        v3 = sub_1406ce6c0();
        if (v3 != 0) {
            v4 = (struct s_140873440_32 *)a2->f0x50_64;
            while (v4 != NULL) {
                if ((uint64_t)v4 == v3) goto L_140873652;
                v4 = (struct s_140873440_32 *)v4->f0x80_64;
            }
            v5 = sub_1406ce580();
            if (v5 != 0) {
                v6 = (struct s_140873440_32 *)a2->f0x50_64;
                if (v6 == NULL) {
                    return 0;
                }
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140873440_32 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        return 0;
                    }
                }
            }
            if ((int32_t)this->f0x150_32 < 1) {
                return 0;
            }
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + this->f0x148_64);
                if ((void *)v10 == a2) goto continue_b47;
                if (v10 != NULL) {
                    v11 = sub_1406ce680();
                    if (v11 != 0) {
                        v12 = (struct s_140873440_34 *)v10->f0x50_64;
                        if (v12 == NULL) goto L_b45;
                        while ((uint64_t)v12 != v11) {
                            v12 = (struct s_140873440_34 *)v12->f0x80_64;
                            if (v12 == NULL) goto L_b45;
                        }
                    }
                    v13 = v10->f0x128_32;
                    if (v13 >= 1) {
                        v14 = (struct s_140873440_35 *)(v10->f0x120_64 + 8);
                        v15 = 0;
                        do {
                            v16 = v14->f0x8_32;
                            if (v16 < 1) goto continue_1408735b1;
                            v17 = (void *)v14->f0x0_64;
                            v18 = 0;
                            do {
                                if (*(uint64_u *)v17 != (uint64_t)a2) goto continue_1408735a5;
                                if (a3 != NULL) {
                                    v19 = a3->f0x8_32;
                                    if (v19 >= 1) {
                                        v20 = (void *)a3->f0x0_64;
                                        v21 = 0;
                                        do {
                                            if (*(uint64_u *)v20 == (uint64_t)v10) goto L_b44;
                                            v22 = v21 + 1;
                                            v20 = v20 + 8;
                                            v21 = v22;
                                        } while (v21 < v19);
                                    }
                                    v23 = a3->f0xc_32;
                                    v24 = v19 + 1;
                                    a3->f0x8_32 = v24;
                                    if (v24 > v23) {
                                        v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
                                        a3->f0xc_32 = v25;
                                        v26 = a3->f0x0_64;
                                        if (v26 != 0 || (int32_t)v25 >= 1) {
                                            a3->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                                        }
                                    }
                                    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v19 << 3)) = v10;
                                }
                            L_b44:
                                v8 = 1;
                                goto L_b45;
                            continue_1408735a5:
                                v18 = v18 + 1;
                                v17 = v17 + 8;
                            } while (v18 < v16);
                        continue_1408735b1:
                            v27 = v15 + 1;
                            v14 = (void *)v14 + 56;
                            v15 = v27;
                        } while (v15 < v13);
                    }
                }
            L_b45:
                if (a3 == NULL && v8 != 0) {
                    return v8;
                }
            continue_b47:
                v28 = v9 + 1;
                v7 = v7 + 8;
                v9 = v28;
            } while (v9 < (int32_t)this->f0x150_32);
            return v8;
        }
    L_140873652:
        if ((int32_t)this->f0x150_32 < 1) {
            return 0;
        }
        v29 = 0;
        v8 = 0;
        v30 = 0;
        do {
            v31 = *(ptr_u *)(v29 + this->f0x148_64);
            if ((void *)v31 == a2) goto continue_b80;
            if (v31 != NULL) {
                v32 = sub_1406ce680();
                if (v32 != 0) {
                    v33 = (struct s_140873440_37 *)v31->f0x50_64;
                    if (v33 == NULL) goto L_b78;
                    while ((uint64_t)v33 != v32) {
                        v33 = (struct s_140873440_37 *)v33->f0x80_64;
                        if (v33 == NULL) goto L_b78;
                    }
                }
                v34 = v31->f0x118_32;
                if (v34 >= 1) {
                    v35 = (struct s_140873440_38 *)(v31->f0x110_64 + 8);
                    v36 = 0;
                    do {
                        v37 = v35->f0x8_32;
                        if (v37 < 1) goto continue_1408736f5;
                        v38 = (void *)v35->f0x0_64;
                        v39 = 0;
                        do {
                            if (*(uint64_u *)v38 != (uint64_t)a2) goto continue_1408736e9;
                            if (a3 != NULL) {
                                v40 = a3->f0x8_32;
                                if (v40 >= 1) {
                                    v41 = (void *)a3->f0x0_64;
                                    v42 = 0;
                                    do {
                                        if (*(uint64_u *)v41 == (uint64_t)v31) goto L_b77;
                                        v43 = v42 + 1;
                                        v41 = v41 + 8;
                                        v42 = v43;
                                    } while (v42 < v40);
                                }
                                v44 = a3->f0xc_32;
                                v45 = v40 + 1;
                                a3->f0x8_32 = v45;
                                if (v45 > v44) {
                                    v46 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v44, 8);
                                    a3->f0xc_32 = v46;
                                    v47 = a3->f0x0_64;
                                    if (v47 != 0 || (int32_t)v46 >= 1) {
                                        a3->f0x0_64 = sub_140324c10(v47, (uint32_t)(v46 << 3), 8) /* likely */;
                                    }
                                }
                                *(ptr_u *)(a3->f0x0_64 + ((int64_t)v40 << 3)) = v31;
                            }
                        L_b77:
                            v8 = 1;
                            goto L_b78;
                        continue_1408736e9:
                            v39 = v39 + 1;
                            v38 = v38 + 8;
                        } while (v39 < v37);
                    continue_1408736f5:
                        v48 = v36 + 1;
                        v35 = (void *)v35 + 88;
                        v36 = v48;
                    } while (v36 < v34);
                }
            }
        L_b78:
            if (a3 == NULL && v8 != 0) {
                return v8;
            }
        continue_b80:
            v49 = v30 + 1;
            v29 = v29 + 8;
            v30 = v49;
        } while (v30 < (int32_t)this->f0x150_32);
        return v8;
    }
L_140873796:
    if ((int32_t)this->f0x150_32 < 1) {
        v8 = 0;
    } else {
        v50 = 0;
        v8 = 0;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(v50 + this->f0x148_64);
            if ((void *)v52 == a2 || v52 == NULL) goto continue_b112;
            v53 = sub_1406ce680();
            if (v53 != 0) {
                v54 = (struct s_140873440_40 *)v52->f0x50_64;
                if (v54 == NULL) goto continue_b112;
                while ((uint64_t)v54 != v53) {
                    v54 = (struct s_140873440_40 *)v54->f0x80_64;
                    if (v54 == NULL) goto continue_b112;
                }
            }
            v55 = v52->f0x108_32;
            if (v55 >= 1) {
                v56 = (struct s_140873440_41 *)v52->f0x100_64;
                v57 = 0;
                do {
                    v58 = v56->f0x8_32;
                    if (v58 < 1) goto continue_140873841;
                    v59 = (void *)v56->f0x0_64;
                    v60 = 0;
                    do {
                        if (*(uint64_u *)v59 != (uint64_t)a2) goto continue_140873835;
                        if (a3 != NULL) {
                            v61 = a3->f0x8_32;
                            if (v61 >= 1) {
                                v62 = (void *)a3->f0x0_64;
                                v63 = 0;
                                do {
                                    if (*(uint64_u *)v62 == (uint64_t)v52) goto L_b109;
                                    v64 = v63 + 1;
                                    v62 = v62 + 8;
                                    v63 = v64;
                                } while (v63 < v61);
                            }
                            v65 = a3->f0xc_32;
                            v66 = v61 + 1;
                            a3->f0x8_32 = v66;
                            if (v66 > v65) {
                                v67 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v65, 8);
                                a3->f0xc_32 = v67;
                                v68 = a3->f0x0_64;
                                if (v68 != 0 || (int32_t)v67 >= 1) {
                                    a3->f0x0_64 = sub_140324c10(v68, (uint32_t)(v67 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(a3->f0x0_64 + ((int64_t)v61 << 3)) = v52;
                        }
                    L_b109:
                        v8 = 1;
                        goto L_b110;
                    continue_140873835:
                        v60 = v60 + 1;
                        v59 = v59 + 16;
                    } while (v60 < v58);
                continue_140873841:
                    v69 = v57 + 1;
                    v56 = (void *)v56 + 72;
                    v57 = v69;
                } while (v57 < v55);
            }
        L_b110:
            if (a3 == NULL && v8 != 0) break;
        continue_b112:
            v70 = v51 + 1;
            v50 = v50 + 8;
            v51 = v70;
        } while (v51 < (int32_t)this->f0x150_32);
    }
    return v8;
}
