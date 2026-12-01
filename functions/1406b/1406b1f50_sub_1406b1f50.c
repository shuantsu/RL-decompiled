/* sub_1406b1f50 @ 0x1406b1f50
 * 847 bytes, 59 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b200f sub_14072ec30
 *   0x1406b20b4 sub_1403ad9a0
 *   0x1406b20c0 sub_1403ae6f0
 *   0x1406b2102 sub_140300bd0
 *   0x1406b2165 sub_140732d90
 *   0x1406b2171 sub_1407352e0
 *   0x1406b222f sub_1403ad9a0
 *   0x1406b223b sub_1403ae6f0
 * structure: 34 ifs, 0 switches, 11 loops, 15 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406b1f50()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b1f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_32) == 132, "");

struct s_1406b1f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_33) == 1228, "");

struct s_1406b1f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_34) == 249, "");

struct s_1406b1f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_35) == 1228, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406b1f50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406b1f50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_36) == 72, "");

struct s_1406b1f50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406b1f50_37 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1406b1f50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_37) == 88, "");

struct s_1406b1f50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406b1f50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_38) == 136, "");

struct s_1406b1f50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_39) == 132, "");

struct s_1406b1f50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_40) == 24, "");

struct s_1406b1f50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_41) == 24, "");

struct s_1406b1f50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406b1f50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_42) == 88, "");

struct s_1406b1f50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406b1f50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1f50_43) == 136, "");

// 0x1406b1f50 sub_1406b1f50 (847 bytes)
// likely: that there is no result (heuristic)
void sub_1406b1f50(void)
{
    struct s_1406b1f50_32 *v1;
    uint32_t v2, v9, v22;
    void *v3, *v10, *v24, *v26, *v29, *v31;
    struct s_1406b1f50_33 *v4;
    struct s_1406b1f50_34 *v5;
    int32_t v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v32;
    struct s_1406b1f50_35 *v11;
    uint64_t v21, v23, v27, v33, v37, v38, v39;
    struct s_1406b1f50_37 *v28;
    struct s_1406b1f50_38 *v30;
    struct s_1406b1f50_41 *v34;
    struct s_1406b1f50_43 *v35;
    struct s_1406b1f50_39 *v36;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = *(uint32_u *)&g_1423c1738;
    v3 = (void *)v1->f0x78_64;
    v4 = *(ptr_u *)v3;
    v5 = NULL;
    v6 = v4->f0x1f4_32 - 1;
    v7 = v4->f0x68_32;
    v8 = 0;
    for (;;) {
    continue_b1:
        if (v5 != NULL) {
            for (;;) {
                sub_14072ec30(v1, v5, 1, 1);
                v1 = *(ptr_u *)&g_1424ffc98;
                v9 = *(uint32_u *)&g_1423c1738;
                v10 = (void *)v1->f0x78_64;
                v11 = *(ptr_u *)(v10 + ((int64_t)v8 << 3));
                v5 = NULL;
                v12 = v11->f0x68_32;
                while (v5 == NULL) {
                    for (;;) {
                        if (v11->f0x4c8_32 == 0 || v9 != 0) {
                            v13 = v6 + 1;
                            if (v13 < v12) {
                                v6 = v13;
                                goto L_b22;
                            }
                            v6 = v13;
                        }
                        v14 = v8 + 1;
                        if (v14 >= (int32_t)v1->f0x80_32) goto break_b25;
                        v11 = *(ptr_u *)(v10 + ((int64_t)v14 << 3));
                        v15 = v11->f0x68_32;
                        if (v11->f0x4c8_32 != 0 && v9 == 0) {
                            v8 = v14;
                            v12 = v15;
                            break;
                        }
                        v16 = v11->f0x1f4_32;
                        if (v16 >= v15) {
                            v8 = v14;
                            v6 = v16;
                            v12 = v15;
                            break;
                        }
                        v6 = v16;
                        v8 = v14;
                        v12 = v15;
                    L_b22:
                        v5 = *(ptr_u *)(v11->f0x60_64 + ((int64_t)v6 << 3));
                        if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) break;
                        v5 = NULL;
                    }
                }
            }
        } else {
            for (;;) {
                if (v4->f0x4c8_32 == 0 || v2 != 0) {
                    v17 = v6 + 1;
                    if (v17 < v7) {
                        v6 = v17;
                        goto L_b9;
                    }
                    v6 = v17;
                }
                v18 = v8 + 1;
                if (v18 >= (int32_t)v1->f0x80_32) break;
                v4 = *(ptr_u *)(v3 + ((int64_t)v18 << 3));
                v19 = v4->f0x68_32;
                if (v4->f0x4c8_32 != 0 && v2 == 0) {
                    v7 = v19;
                    v8 = v18;
                    goto continue_b1;
                }
                v20 = v4->f0x1f4_32;
                if (v20 >= v19) {
                    v6 = v20;
                    v7 = v19;
                    v8 = v18;
                    goto continue_b1;
                }
                v6 = v20;
                v7 = v19;
                v8 = v18;
            L_b9:
                v5 = *(ptr_u *)(v4->f0x60_64 + ((int64_t)v6 << 3));
                if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) goto continue_b1;
                v5 = NULL;
            }
        }
    break_b25:
        v21 = *(uint64_u *)&g_142471e78;
        if (v21 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v21 = *(uint64_u *)&g_142471e78;
        }
        v22 = *(uint32_u *)&g_1423c1718;
        local_28 = v21;
        local_20 = 0xffffffff;
        local_18 = v22 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_28);
        v23 = local_18;
        v24 = (void *)local_28;
        v25 = local_20;
        v26 = *(ptr_u *)&g_1424f1f60;
        for (;;) {
        continue_b28:
            if (v25 < 0) break;
            if (v25 >= *(int32_u *)&g_1424f1f68) break;
            v27 = (int64_t)v25 << 3;
            v28 = *(ptr_u *)(*(uint64_u *)(v26 + v27) + 64);
            v29 = *(ptr_u *)&g_1424fd9e0;
            for (;;) {
                if (v28 != NULL) {
                    if (v29 == NULL) {
                        *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                        sub_1407352e0();
                        v29 = *(ptr_u *)&g_1424fd9e0;
                        if (v29 == NULL) break;
                    }
                    v30 = (struct s_1406b1f50_38 *)v28->f0x50_64;
                    if (v30 == NULL) goto continue_b38;
                    for (;;) {
                        if (v30 == v29) goto break_b39;
                        v30 = (struct s_1406b1f50_38 *)v30->f0x80_64;
                        if (v30 == NULL) goto continue_b38;
                    }
                }
            L_b45:
                v26 = *(ptr_u *)&g_1424f1f60;
                v31 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v32 = v25 + 1;
                    if (v32 >= *(int32_u *)&g_1424f1f68) {
                        v25 = v32;
                        goto continue_b28;
                    }
                    v33 = (int64_t)v32 << 3;
                    v34 = *(ptr_u *)(v26 + v33);
                    if (v34 == NULL || (v34->f0x10_64 & v23) != 0) {
                        v25 = v32;
                        continue;
                    }
                    if (v31 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v31 = *(ptr_u *)&g_142471e78;
                        v26 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v24 == v31 || v24 == NULL) {
                        v25 = v32;
                        goto continue_b28;
                    }
                    v35 = *(ptr_u *)(*(uint64_u *)(v26 + v33) + 80);
                    if (v35 == NULL) {
                        v25 = v32;
                        continue;
                    }
                    for (;;) {
                        if (v35 == v24) {
                            v25 = v32;
                            goto continue_b28;
                        }
                        v35 = (struct s_1406b1f50_43 *)v35->f0x80_64;
                        if (v35 == NULL) {
                            v25 = v32;
                            break;
                        }
                    }
                }
            continue_b38:
                v28 = (struct s_1406b1f50_37 *)v28->f0x40_64;
            }
        break_b39:
            v36 = *(ptr_u *)&g_1424ffc98;
            v37 = v36->f0x78_64;
            v38 = v37 + ((int64_t)(int32_t)v36->f0x80_32 << 3);
            if (v37 >= v38) goto L_b45;
            while (*(uint64_u *)v37 != (uint64_t)v28) {
                v37 = v37 + 8;
                if (v37 >= v38) goto L_b45;
            }
            if ((uint32_t)((v37 - v36->f0x78_64) >> 3) == -1) goto L_b45;
            v39 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v27) + 16;
            *(uint64_u *)v39 = *(uint64_u *)v39 | 0x2000000000000000;
            goto L_b45;
        }
        return;
    }
}
