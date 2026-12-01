/* sub_1416246a0 @ 0x1416246a0
 * 2191 bytes, 117 blocks, 563 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624702 sub_14135f680
 *   0x14162473a sub_14135f700
 *   0x14162474d sub_14135f700
 *   0x14162484d sub_1415930d0
 *   0x14162489c (indirect)
 *   0x141624a2e (indirect)
 *   0x141624aca (indirect)
 *   0x141624afc (indirect)
 *   0x141624b72 sub_141642130
 *   0x141624b87 (indirect)
 *   0x141624b92 (indirect)
 *   0x141624bed sub_141543270
 *   0x141624cda sub_141642130
 *   0x141624cef (indirect)
 *   0x141624cfa (indirect)
 *   0x141624d8b (indirect)
 *   0x141624edb (indirect)
 *   0x141624ee8 (indirect)
 *   0x141624ef8 sub_141623e80
 * structure: 63 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416246a0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416246a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416246a0_32 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_3) == 28, "");

struct s_1416246a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1416246a0_33 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint64_t f0x68_64; /* struct s_1416246a0_33 * */
    uint64_t f0x70_64; /* struct s_1416246a0_33 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1416246a0_33 * */
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_0) == 149, "");

struct s_1416246a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_32) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416246a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1416246a0_33 * */
            uint64_t f0x18_64; /* struct s_1416246a0_33 * */
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_33) == 36, "");

struct s_1416246a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416246a0_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_34) == 12, "");

struct s_1416246a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1416246a0_35 * */
            uint64_t f0x18_64; /* struct s_1416246a0_36 * */
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_35) == 36, "");

struct s_1416246a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_36) == 24, "");

struct s_1416246a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416246a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_37) == 32, "");

struct s_1416246a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416246a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_38) == 32, "");

struct s_1416246a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416246a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_39) == 32, "");

struct s_1416246a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416246a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416246a0_40) == 32, "");

// 0x1416246a0 sub_1416246a0 (2191 bytes)
// likely: the result (heuristic)
int8_t sub_1416246a0(struct s_1416246a0_0 *a1, uint32_t a2, uint8_t a3, struct s_1416246a0_3 *a4)
{
    bool v1;
    struct s_1416246a0_32 *v2, *v5, *v6;
    uint32_t v3, v8, v10, v12, v13, v15, v19, v20, v25, v29, v31, v32, v34, v36, v37, v39, v40, v42, v43,
        v45, v46, v52, v56;
    struct s_14135f700_0 *v4;
    uint8_t v7, v11, v35;
    struct s_1416246a0_33 *v9, *v33, *v38, *v41, *v44, *v50, *v51, *v53, *v54, *v55, *v59, *v62;
    struct s_1416246a0_34 *v14;
    uint64_t v16, v21, v26, v47, v60, v61, v63, v64;
    struct s_1416246a0_35 *v17, *v18, *v24;
    struct s_1416246a0_38 *v22;
    void *v23, *v28, *v30, *v49, *v57, *v66;
    struct s_1416246a0_37 *v27;
    struct s_1416246a0_39 *v48;
    int32_t v58;
    struct s_1416246a0_40 *v65;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    a1->f0x94_8 = a1->f0x94_8 & 0xef;
    if ((a1->f0x94_8 & 6) != 0) {
        if (a4 != NULL) {
            a4->f0x14_64 = 0;
            a4->f0xc_64 = 0;
            a4->f0x8_32 = 0;
        }
        return 0;
    }
    v1 = a4 == NULL;
    if (v1) {
        v2 = *(ptr_u *)shadow_0;
        local_40 = 0;
        v3 = 2;
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = (struct s_1416246a0_32 *)a4->f0x0_64;
        if (v6 != NULL) {
            sub_14135f680(v6);
        }
        v2 = (struct s_1416246a0_32 *)a4->f0x0_64;
        v4 = *(ptr_u *)shadow_0;
        local_40 = (uint64_t)v2;
        v3 = 1;
        v5 = v2;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v3 = v3 & 0xfffffffd;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
    }
    if (((uint8_t)v3 & 1) != 0 && v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x94_8 = a1->f0x94_8 | 4;
    v7 = a1->f0x94_8 & 0x20;
    local_58 = 0;
    v8 = v7 != 0 ? 2 : a2;
    local_54 = 0;
    v9 = (void *)a1 + 88;
    a1->f0x90_32 = v8;
    v10 = v8 + 1;
    *(uint32_u *)shadow_0 = 0;
    local_50 = v10;
    local_48 = v10;
    v11 = v7 == 0 ? (uint32_t)a3 : 0;
    v12 = 0;
    v13 = 0;
    for (;;) {
        a1->f0x94_8 = a1->f0x94_8 | 1;
        a1->f0x80_64 = (uint64_t)v9;
        a1->f0x70_64 = (uint64_t)v9;
        a1->f0x68_64 = (uint64_t)v9;
        a1->f0x78_32 = a1->f0x78_32 | 0x1000000;
        a1->f0x94_8 = a1->f0x94_8 | 8;
        v14 = (void *)a1 + 16;
        v15 = 0;
        v16 = v10;
        do {
            v17 = (struct s_1416246a0_35 *)v14->f0x0_64;
            if (v17 == NULL) goto continue_b41;
            do {
                v18 = (struct s_1416246a0_35 *)v17->f0x10_64;
                v14->f0x0_64 = (uint64_t)v18;
                if (v18 != NULL) {
                    v18->f0x18_64 = 0;
                }
                v17->f0x20_32 = v17->f0x20_32 & 0x7fffffff;
                v14->f0x8_32 = v14->f0x8_32 - 1;
                v19 = v17->f0x20_32;
                if ((v19 & 0x70000000) != 0x30000000) goto continue_b40;
                v20 = v17->f0x8_32 & 3;
                if (v20 > a1->f0x90_32) {
                    v17->f0x20_32 = v19 & 0x8fffffff;
                    v21 = (((uint64_t)v20 + 1) << 4) + (uint64_t)a1;
                    v17->f0x10_64 = *(uint64_u *)v21;
                    v17->f0x18_64 = 0;
                    v22 = *(ptr_u *)v21;
                    if (v22 != NULL) {
                        v22->f0x18_64 = (uint64_t)v17;
                    }
                    v23 = (void *)(v21 + 8);
                    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                    *(ptr_u *)v21 = v17;
                    v17->f0x20_32 = (v17->f0x20_32 & 0xfffffff) | 0xb0000000;
                } else {
                    sub_1415930d0(a1, v17);
                    if ((void *)v17 == v9) goto continue_b40;
                    do {
                        if ((v17->f0x8_32 & 3) > a1->f0x90_32) {
                            v24 = (struct s_1416246a0_35 *)v17->f0x10_64;
                            if ((v17->f0x23_8 & 1) != 0) {
                                if (a1->f0x80_64 == (uint64_t)v17) {
                                    a1->f0x80_64 = v17->f0x18_64;
                                }
                                *(uint64_u *)(v17->f0x18_64 + 16) = v17->f0x10_64;
                                *(uint64_u *)(v17->f0x10_64 + 24) = v17->f0x18_64;
                                v17->f0x20_32 = v17->f0x20_32 & 0xfeffffff;
                            }
                            v25 = v17->f0x20_32;
                            if ((uint8_t)(v25 >> 31) != 0) {
                                v17->f0x20_32 = (v25 & 0xbfffffff) | 0x30000000;
                                v17 = v24;
                            } else {
                                v17->f0x20_32 = v25 & 0x8fffffff;
                                v26 = (((uint64_t)(v17->f0x8_32 & 3) + 1) << 4) + (uint64_t)a1;
                                v17->f0x10_64 = *(uint64_u *)v26;
                                v17->f0x18_64 = 0;
                                v27 = *(ptr_u *)v26;
                                if (v27 != NULL) {
                                    v27->f0x18_64 = (uint64_t)v17;
                                }
                                v28 = (void *)(v26 + 8);
                                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                                *(ptr_u *)v26 = v17;
                                v17->f0x20_32 = (v17->f0x20_32 & 0xfffffff) | 0xb0000000;
                                v17 = v24;
                            }
                        } else {
                            v29 = v17->f0x20_32;
                            if ((v29 & 0x70000000) != 0x10000000) {
                                v30 = (void *)v17->f0x0_64;
                                v17->f0x20_32 = (v29 & 0x9fffffff) | 0x10000000;
                                VTCALL(v30, 0)(v17, a1, sub_1415fdd00) /* likely */;
                            }
                            v17 = (struct s_1416246a0_35 *)v17->f0x10_64;
                        }
                    } while ((void *)v17 != v9);
                }
            continue_b40:
                v17 = (struct s_1416246a0_35 *)v14->f0x0_64;
                v15 = v15 + 1;
            } while (v17 != NULL);
        continue_b41:
            v14 = (void *)v14 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
        a1->f0x94_8 = a1->f0x94_8 & 0xf7;
        v31 = *(uint32_u *)shadow_0;
        if (v15 == 0) {
            v32 = v31;
            break;
        }
        v33 = (struct s_1416246a0_33 *)a1->f0x68_64;
        v34 = v31 + v15;
        v35 = 0;
        *(uint32_u *)shadow_0 = v34;
        if (v33 == v9) {
            v32 = v34;
        } else {
            v36 = v13;
            do {
                v37 = v33->f0x20_32;
                v13 = v36 + 1;
                if ((v37 & 0x3fffff) == 0) {
                    v33->f0x20_32 = (v37 & 0xafffffff) | 0x20000000;
                    v35 = ((uint8_t)(v37 >> 25) & 1) != 0 ? 1 : (uint32_t)v35;
                } else {
                    v33->f0x20_32 = v37 & 0x8fffffff;
                    a1->f0x80_64 = (uint64_t)v33;
                    VCALL(v33, 0)(v33, a1, sub_141653410) /* likely */;
                }
                v33 = (struct s_1416246a0_33 *)v33->f0x10_64;
                v36 = v13;
            } while (v33 != v9);
            v32 = *(uint32_u *)shadow_0;
            local_54 = v13;
            if (v35 != 0) {
                v38 = (struct s_1416246a0_33 *)a1->f0x68_64;
                a1->f0x80_64 = (uint64_t)v9;
                while (v38 != v9) {
                    v39 = v38->f0x20_32;
                    v40 = v39 & 0x70000000;
                    if (v40 != 0x20000000) {
                        if (v40 == 0x50000000) {
                            v38->f0x20_32 = v39 & 0x8fffffff;
                            a1->f0x80_64 = (uint64_t)v38;
                            VCALL(v38, 0)(v38, a1, sub_141653490) /* likely */;
                        }
                    } else if (((uint8_t)(v39 >> 25) & 1) != 0) {
                        v38->f0x20_32 = v39 & 0x8fffffff;
                        a1->f0x80_64 = (uint64_t)v38;
                        VCALL(v38, 0)(v38, a1, sub_141653490) /* likely */;
                        v38->f0x20_32 = v38->f0x20_32 | 0x400000;
                    }
                    v38 = (struct s_1416246a0_33 *)v38->f0x10_64;
                }
            }
        }
        v41 = (struct s_1416246a0_33 *)a1->f0x68_64;
        a1->f0x80_64 = (uint64_t)v9;
        if (v41 != v9) {
            v42 = v12;
            do {
                v43 = v41->f0x20_32;
                v44 = (struct s_1416246a0_33 *)v41->f0x10_64;
                if ((v43 & 0x70000000) != 0x20000000) {
                    if (v11 != 0) {
                        v45 = v41->f0x8_32 & 3;
                        if (v45 <= 1) {
                            v41->f0x8_64 = v41->f0x8_64 & 0xfffffffffffffffc;
                            v41->f0x8_64 = v41->f0x8_64 | ((v45 + 1) & 3);
                        }
                    }
                    *(ptr_u *)(v41->f0x18_64 + 16) = v44;
                    *(uint64_u *)(v41->f0x10_64 + 24) = v41->f0x18_64;
                    v41->f0x20_32 = v41->f0x20_32 & 0xfeffffff;
                    v46 = v41->f0x20_32;
                    if (((uint8_t)(v46 >> 23) & 1) == 0) {
                        if (((uint8_t)(v46 >> 22) & 1) == 0) {
                            if ((v46 & 0x70000000) != 0x30000000 || (uint8_t)(v46 >> 31) != 0) goto continue_b78;
                            v41->f0x20_32 = v46 & 0x8fffffff;
                            if ((a1->f0x94_8 & 8) != 0) goto continue_b78;
                            v47 = (((uint64_t)(v41->f0x8_32 & 3) + 1) << 4) + (uint64_t)a1;
                            v41->f0x10_64 = *(uint64_u *)v47;
                            v41->f0x18_64 = 0;
                            v48 = *(ptr_u *)v47;
                            if (v48 != NULL) {
                                v48->f0x18_64 = (uint64_t)v41;
                            }
                            v49 = (void *)(v47 + 8);
                            *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                            *(ptr_u *)v47 = v41;
                            v41->f0x20_32 = (v41->f0x20_32 & 0xfffffff) | 0xb0000000;
                        } else {
                            v41->f0x10_64 = a1->f0x40_64;
                            v41->f0x18_64 = 0;
                            v50 = (struct s_1416246a0_33 *)a1->f0x40_64;
                            if (v50 != NULL) {
                                v50->f0x18_64 = (uint64_t)v41;
                            }
                            a1->f0x48_32 = a1->f0x48_32 + 1;
                            a1->f0x40_64 = (uint64_t)v41;
                            v41->f0x20_32 = v41->f0x20_32 | 0x80000000;
                        }
                    } else {
                        v41->f0x20_32 = v46 & 0xff7fffff;
                        sub_141543270(v41);
                    }
                } else if (((uint8_t)(v43 >> 27) & 1) == 0) {
                    *(ptr_u *)(v41->f0x18_64 + 16) = v44;
                    *(uint64_u *)(v41->f0x10_64 + 24) = v41->f0x18_64;
                    v41->f0x20_32 = v41->f0x20_32 & 0xfeffffff;
                    sub_141642130(a1, v41);
                    VCALL(v41, 0)(v41, a1, sub_1415943b0) /* likely */;
                    VCALL(v41, 1)(v41, 1) /* likely */;
                    v42 = v42 + 1;
                }
            continue_b78:
                v41 = v44;
            } while (v41 != v9);
            v32 = *(uint32_u *)shadow_0;
            local_58 = v42;
            v12 = v42;
        }
        v51 = (struct s_1416246a0_33 *)a1->f0x68_64;
        if (v51 != v9) {
            v52 = v12;
            do {
                v53 = (struct s_1416246a0_33 *)v51->f0x10_64;
                sub_141642130(a1, v51);
                VCALL(v51, 0)(v51, a1, sub_1415943b0) /* likely */;
                VCALL(v51, 1)(v51, 1) /* likely */;
                v12 = v52 + 1;
                v51 = v53;
                v52 = v12;
            } while (v51 != v9);
            v32 = *(uint32_u *)shadow_0;
            local_58 = v12;
        }
        a1->f0x80_64 = (uint64_t)v9;
        a1->f0x78_32 = a1->f0x78_32 & 0xfeffffff;
        a1->f0x94_8 = a1->f0x94_8 & 0xfe;
        if (v35 != 0) {
            v54 = (struct s_1416246a0_33 *)a1->f0x40_64;
            while (v54 != NULL) {
                v55 = (struct s_1416246a0_33 *)v54->f0x10_64;
                a1->f0x40_64 = (uint64_t)v55;
                if (v55 != NULL) {
                    v55->f0x18_64 = 0;
                }
                v54->f0x20_32 = v54->f0x20_32 & 0x7fffffff;
                v56 = v54->f0x20_32;
                if (((uint8_t)(v56 >> 22) & 1) == 0) goto continue_b102;
                v57 = (void *)v54->f0x0_64;
                v54->f0x20_32 = (v56 & 0xfdbfffff) + 1;
                VTCALL(v57, 2)(v54) /* likely */;
                v54->f0x20_32 = v54->f0x20_32 - 1;
                v58 = v54->f0x20_32;
                if (v58 <= -1 && ((uint8_t)((uint32_t)v58 >> 24) & 1) == 0) {
                    v59 = (struct s_1416246a0_33 *)v54->f0x18_64;
                    v60 = v54->f0x10_64;
                    v61 = (uint64_t)(v54->f0x8_32 & 3) + 1;
                    if (v59 == NULL) {
                        *(uint64_u *)((void *)a1 + (v61 << 4)) = v60;
                    } else {
                        v59->f0x10_64 = v60;
                    }
                    v62 = (struct s_1416246a0_33 *)v54->f0x10_64;
                    if (v62 != NULL) {
                        v62->f0x18_64 = v54->f0x18_64;
                    }
                    v54->f0x20_32 = v54->f0x20_32 & 0x7fffffff;
                    v54->f0x10_64 = 0;
                    v54->f0x18_64 = 0;
                    v63 = (uint64_t)a1 + (v61 << 4) + 8;
                    *(uint32_u *)v63 = *(uint32_u *)v63 - 1;
                }
                v54->f0x20_32 = v54->f0x20_32 & 0x8fffffff;
                v54->f0x8_64 = v54->f0x8_64 & 0xfffffffffffffffc;
                if ((a1->f0x94_8 & 8) != 0) goto continue_b102;
                v64 = (((uint64_t)(v54->f0x8_32 & 3) + 1) << 4) + (uint64_t)a1;
                v54->f0x10_64 = *(uint64_u *)v64;
                v54->f0x18_64 = 0;
                v65 = *(ptr_u *)v64;
                if (v65 != NULL) {
                    v65->f0x18_64 = (uint64_t)v54;
                }
                v66 = (void *)(v64 + 8);
                *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                *(ptr_u *)v64 = v54;
                v54->f0x20_32 = (v54->f0x20_32 & 0xfffffff) | 0xb0000000;
            continue_b102:
                v54 = (struct s_1416246a0_33 *)a1->f0x40_64;
            }
        }
        v11 = 0;
        if (a1->f0x10_64 != 0) continue;
        if (v8 != 2) {
            if (v8 == 0) break;
        } else if (a1->f0x30_64 != 0) continue;
        if (a1->f0x20_64 == 0) break;
    }
    if (!v1) {
        a4->f0x8_32 = v32;
        a4->f0x14_32 = v12;
        a4->f0xc_32 = v32 < v12 ? v32 : v12;
        a4->f0x10_32 = v13;
        a4->f0x18_32 = v10;
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, v32) /* likely */;
            VCALL(v5, 4)(v5, a4->f0xc_32) /* likely */;
        }
    }
    a1->f0x94_8 = a1->f0x94_8 & 0xdb;
    sub_141623e80(a1);
    return 1;
}
