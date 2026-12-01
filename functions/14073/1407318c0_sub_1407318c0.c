/* sub_1407318c0 @ 0x1407318c0
 * 1472 bytes, 101 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140731977 sub_14053af80
 *   0x140731983 sub_14053e2c0
 *   0x1407319bd (indirect)
 *   0x1407319df (indirect)
 *   0x1407319f7 (indirect)
 *   0x140731a15 sub_1402d7bd0
 *   0x140731a35 sub_140324c10
 *   0x140731b52 sub_14076ee10
 *   0x140731b5e sub_1407726a0
 *   0x140731bd7 sub_1405017c0
 *   0x140731be3 sub_140505ab0
 *   0x140731c37 sub_1402d7bd0
 *   0x140731c59 sub_140324c10
 *   0x140731ce0 sub_1406b9010
 *   0x140731d32 sub_14076ee10
 *   0x140731d3e sub_1407726a0
 *   0x140731db3 sub_1405017c0
 *   0x140731dbf sub_140505ab0
 *   0x140731e16 sub_1402d7bd0
 *   0x140731e38 sub_140324c10
 * structure: 66 ifs, 0 switches, 11 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fdc48 g_1424fdc48 read|write 8
 * interface:
 *   signature: i64@rax sub_1407318c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407318c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_0) == 108, "");

struct s_1407318c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_1) == 40, "");

struct s_1407318c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[108];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_32) == 249, "");

struct s_1407318c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1407318c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407318c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407318c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_34) == 136, "");

struct s_1407318c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_35) == 1900, "");

struct s_1407318c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1407318c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_36) == 240, "");

struct s_1407318c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_37) == 108, "");

struct s_1407318c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407318c0_39 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_1407318c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_38) == 144, "");

struct s_1407318c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407318c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_39) == 136, "");

struct s_1407318c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1407318c0_41 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_40) == 648, "");

struct s_1407318c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407318c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_41) == 136, "");

struct s_1406b9010_0; /* likely: accessed elsewhere (types.h) */

struct s_1407318c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_42) == 108, "");

struct s_1407318c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407318c0_44 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_1407318c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_43) == 144, "");

struct s_1407318c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407318c0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_44) == 136, "");

struct s_1407318c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1407318c0_46 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_45) == 648, "");

struct s_1407318c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407318c0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407318c0_46) == 136, "");

// 0x1407318c0 sub_1407318c0 (1472 bytes)
// likely: the result (heuristic)
uint64_t sub_1407318c0(struct s_1407318c0_0 *a1, struct s_1407318c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v18, v19, v22, v33, v34, v35, v38, v41, v43, v54, v55, v56;
    int32_t v2, v3, v7, v11, v14, v15, v16, v17, v20, v21, v23, v30, v31, v32, v36, v39, v40, v44, v51,
        v52, v53, v57;
    struct s_1407318c0_32 *v5;
    struct s_1407318c0_33 *v8;
    void *v9, *v13, *v25, *v28, *v46, *v49;
    struct s_1407318c0_34 *v10;
    uint32_t v12;
    struct s_1407318c0_43 *v24;
    struct s_1407318c0_44 *v26;
    struct s_1407318c0_45 *v27;
    struct s_1407318c0_46 *v29;
    struct s_1407318c0_35 *v37;
    struct s_1407318c0_36 *v42;
    struct s_1407318c0_38 *v45;
    struct s_1407318c0_39 *v47;
    struct s_1407318c0_40 *v48;
    struct s_1407318c0_41 *v50;
    uint64_t local_48;

    local_48 = 0;
    if (a3 == 0) {
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v1 + a1->f0x60_64);
                if (v5 == NULL || (v5->f0xf8_8 & 0x10) != 0 || (v5->f0x10_64 & 0x2000000000000000) != 0) goto continue_b28;
                if ((int32_t)v5->f0x88_32 < 1) goto continue_b28;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5->f0x80_64 + v6);
                    if (v8 == NULL) goto continue_b26;
                    if (*(uint64_u *)&g_1424f66d0 == 0) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                    }
                    v9 = *(ptr_u *)&g_1424f66d0;
                    if (v9 != NULL) {
                        v10 = (struct s_1407318c0_34 *)v8->f0x50_64;
                        if (v10 == NULL) goto continue_b26;
                        while (v10 != v9) {
                            v10 = (struct s_1407318c0_34 *)v10->f0x80_64;
                            if (v10 == NULL) goto continue_b26;
                        }
                    }
                    v11 = (uint32_t)VCALL(v8, 137)(v8) /* likely */;
                    if (v11 < 1) goto continue_b26;
                    v12 = 0;
                    do {
                        v13 = (void *)VCALL(v8, 138)(v8, v12) /* likely */;
                        if (v13 == NULL) goto continue_b25;
                        if ((uint32_t)VCALL(v13, 96)(v13, a2->f0x0_64) /* likely */ == 0) goto continue_b25;
                        v14 = a2->f0x10_32;
                        v15 = a2->f0x14_32;
                        v16 = v14 + 1;
                        a2->f0x10_32 = v16;
                        if (v16 > v15) {
                            v17 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 16);
                            a2->f0x14_32 = v17;
                            v18 = a2->f0x8_64;
                            if (v18 != 0 || v17 >= 1) {
                                a2->f0x8_64 = sub_140324c10(v18, (uint32_t)(v17 << 4), 8) /* likely */;
                            }
                        }
                        v19 = ((int64_t)v14 << 4) + a2->f0x8_64;
                        if (v19 != 0) {
                            *(ptr_u *)v19 = v8;
                            *(uint32_u *)(v19 + 8) = v12;
                        }
                    continue_b25:
                        v20 = v12 + 1;
                        v12 = v20;
                    } while ((int32_t)v12 < v11);
                continue_b26:
                    v21 = v7 + 1;
                    v6 = v6 + 8;
                    v7 = v21;
                } while (v7 < (int32_t)v5->f0x88_32);
                v2 = v3;
                v1 = v4;
            continue_b28:
                v3 = v2 + 1;
                v1 = v1 + 8;
                v2 = v3;
                v4 = v1;
            } while (v2 < (int32_t)a1->f0x68_32);
        }
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            return (uint64_t)a1;
        }
        a1 = (struct s_1407318c0_0 *)sub_1406b9010(*(uint64_u *)&g_1424fb810);
        if (a1 == NULL) {
            return (uint64_t)a1;
        }
        if ((int32_t)a1->f0x68_32 < 1) {
            return (uint64_t)a1;
        }
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + a1->f0x60_64);
            if (v24 == NULL) goto continue_b99;
            if (*(uint64_u *)&g_1424fdc48 == 0) {
                *(uint64_u *)&g_1424fdc48 = sub_14076ee10(u"Engine");
                sub_1407726a0();
            }
            v25 = *(ptr_u *)&g_1424fdc48;
            if (v25 != NULL) {
                v26 = (struct s_1407318c0_44 *)v24->f0x50_64;
                if (v26 == NULL) goto continue_b99;
                while (v26 != v25) {
                    v26 = (struct s_1407318c0_44 *)v26->f0x80_64;
                    if (v26 == NULL) goto continue_b99;
                }
            }
            v27 = (struct s_1407318c0_45 *)v24->f0x88_64;
            if (v27 == NULL) goto continue_b99;
            if ((uint64_t)v27 != a2->f0x0_64) {
                if (v27->f0x3c_32 != -1 || (v27->f0x10_64 & 0x8000000000000) != 0) goto continue_b99;
                if (*(uint64_u *)&g_1424f5df8 == 0) {
                    *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                    sub_140505ab0();
                }
                v28 = *(ptr_u *)&g_1424f5df8;
                if (v28 != NULL) {
                    v29 = (struct s_1407318c0_46 *)v27->f0x50_64;
                    if (v29 == NULL) goto continue_b99;
                    while (v29 != v28) {
                        v29 = (struct s_1407318c0_46 *)v29->f0x80_64;
                        if (v29 == NULL) goto continue_b99;
                    }
                }
                if (v27->f0x280_64 != a2->f0x0_64) goto continue_b99;
            }
            v30 = a2->f0x20_32;
            v31 = a2->f0x24_32;
            v32 = v30 + 1;
            a2->f0x20_32 = v32;
            if (v32 > v31) {
                v33 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v31, 8);
                a2->f0x24_32 = v33;
                v34 = a2->f0x18_64;
                if (v34 != 0 || (int32_t)v33 >= 1) {
                    a2->f0x18_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
                }
            }
            v35 = a2->f0x18_64 + ((int64_t)v30 << 3);
            if (v35 != 0) {
                *(ptr_u *)v35 = v24;
            }
        continue_b99:
            v36 = v23 + 1;
            v22 = v22 + 8;
            v23 = v36;
        } while (v23 < (int32_t)a1->f0x68_32);
        a1 = (struct s_1407318c0_0 *)(uint64_t)(uint32_t)v36;
    } else {
        v37 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v37->f0x768_32 < 1) {
            return (uint64_t)a1;
        }
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        do {
            a1 = (struct s_1407318c0_0 *)v37->f0x760_64;
            v42 = *(ptr_u *)((void *)a1 + v38);
            if (v42 == NULL) goto continue_b65;
            a1 = (struct s_1407318c0_0 *)v42->f0xe8_64;
            if (a1 == NULL) goto continue_b65;
            if ((int32_t)a1->f0x68_32 < 1) goto continue_b65;
            v43 = 0;
            v44 = 0;
            do {
                v45 = *(ptr_u *)(v43 + a1->f0x60_64);
                if (v45 == NULL) goto continue_b63;
                if (*(uint64_u *)&g_1424fdc48 == 0) {
                    *(uint64_u *)&g_1424fdc48 = sub_14076ee10(u"Engine");
                    sub_1407726a0();
                }
                v46 = *(ptr_u *)&g_1424fdc48;
                if (v46 != NULL) {
                    v47 = (struct s_1407318c0_39 *)v45->f0x50_64;
                    if (v47 == NULL) goto continue_b63;
                    while (v47 != v46) {
                        v47 = (struct s_1407318c0_39 *)v47->f0x80_64;
                        if (v47 == NULL) goto continue_b63;
                    }
                }
                v48 = (struct s_1407318c0_40 *)v45->f0x88_64;
                if (v48 == NULL) goto continue_b63;
                if ((uint64_t)v48 != a2->f0x0_64) {
                    if (v48->f0x3c_32 != -1 || (v48->f0x10_64 & 0x8000000000000) != 0) goto continue_b63;
                    if (*(uint64_u *)&g_1424f5df8 == 0) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                    }
                    v49 = *(ptr_u *)&g_1424f5df8;
                    if (v49 != NULL) {
                        v50 = (struct s_1407318c0_41 *)v48->f0x50_64;
                        if (v50 == NULL) goto continue_b63;
                        while (v50 != v49) {
                            v50 = (struct s_1407318c0_41 *)v50->f0x80_64;
                            if (v50 == NULL) goto continue_b63;
                        }
                    }
                    if (v48->f0x280_64 != a2->f0x0_64) goto continue_b63;
                }
                v51 = a2->f0x20_32;
                v52 = a2->f0x24_32;
                v53 = v51 + 1;
                a2->f0x20_32 = v53;
                if (v53 > v52) {
                    v54 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 8);
                    a2->f0x24_32 = v54;
                    v55 = a2->f0x18_64;
                    if (v55 != 0 || (int32_t)v54 >= 1) {
                        a2->f0x18_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                    }
                }
                v56 = a2->f0x18_64 + ((int64_t)v51 << 3);
                if (v56 != 0) {
                    *(ptr_u *)v56 = v45;
                }
            continue_b63:
                a1 = (struct s_1407318c0_0 *)v42->f0xe8_64;
                v57 = v44 + 1;
                v43 = v43 + 8;
                v44 = v57;
            } while (v44 < (int32_t)a1->f0x68_32);
            v39 = v40;
            v38 = v41;
            v37 = *(ptr_u *)&g_1424fb810;
        continue_b65:
            v40 = v39 + 1;
            v38 = v38 + 8;
            v39 = v40;
            v41 = v38;
        } while (v39 < (int32_t)v37->f0x768_32);
    }
    return (uint64_t)a1;
}
