/* sub_14075bf20 @ 0x14075bf20
 * 879 bytes, 60 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075bf50 sub_14094d1d0
 *   0x14075bf8f sub_140324c10
 *   0x14075bfae sub_14094d1d0
 *   0x14075bfd7 (indirect)
 *   0x14075c097 (indirect)
 *   0x14075c12d sub_14094c290
 *   0x14075c140 sub_14094d1d0
 *   0x14075c14e sub_140750cd0
 *   0x14075c1e6 sub_140750cd0
 * structure: 36 ifs, 0 switches, 10 loops, 10 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14075bf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14075bf20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_14075bf20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_0) == 408, "");

struct s_14075bf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_32) == 200, "");

struct s_14075bf20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_33) == 8, "");

struct s_14075bf20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint32_t f0x670_32;
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_34) == 1656, "");

struct s_14075bf20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_35) == 252, "");

struct s_14075bf20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_36) == 132, "");

struct s_14075bf20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_37) == 1228, "");

struct s_14075bf20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[45];
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_38) == 253, "");

struct s_14075bf20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_39) == 1228, "");

struct s_140750cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14075bf20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_40) == 132, "");

struct s_14075bf20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_41) == 1228, "");

struct s_14075bf20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_42) == 132, "");

struct s_14075bf20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075bf20_43) == 1228, "");

// 0x14075bf20 sub_14075bf20 (879 bytes)
// likely: the result (heuristic)
int32_t sub_14075bf20(struct s_14075bf20_0 *a1)
{
    struct s_14075bf20_33 *v1;
    struct s_14075bf20_34 *v2;
    int32_t v3, v11, v13, v15, v16, v17, v18, v21, v22, v23, v24, v31, v32, v33, v34, v35, v36, v37, v42,
        v43, v44, v45, v46;
    uint64_t v4, v12, v14;
    struct s_14075bf20_35 *v5;
    struct s_14075bf20_36 *v6;
    uint32_t v7, v27, v39;
    void *v8, *v19, *v28, *v40;
    struct s_14075bf20_37 *v9;
    struct s_14075bf20_38 *v10;
    struct s_14075bf20_39 *v20;
    bool v25;
    struct s_14075bf20_40 *v26;
    struct s_14075bf20_41 *v29;
    struct s_140750cd0_0 *v30;
    struct s_14075bf20_42 *v38;
    struct s_14075bf20_43 *v41;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x190_64 + 192);
    v2 = (struct s_14075bf20_34 *)sub_14094d1d0(a1, 0);
    if (v2 != NULL) {
        v3 = v2->f0x674_32;
        v2->f0x670_32 = 0;
        if (v3 <= -1) {
            v2->f0x674_32 = 0;
            v4 = v2->f0x668_64;
            if (v4 != 0) {
                v2->f0x668_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
    }
    if (a1->f0x128_64 == 0) {
        v5 = (struct s_14075bf20_35 *)sub_14094d1d0(a1, 0);
        if (v5 != NULL) {
            if ((v5->f0xf8_32 & 0x200000) != 0) {
                VCALL(v1, 89)(v1, v5) /* likely */;
                v5->f0xf8_32 = v5->f0xf8_32 & 0xffdfffff;
            }
        }
        v6 = *(ptr_u *)&g_1424ffc98;
        v7 = *(uint32_u *)&g_1423c1738;
        v8 = (void *)v6->f0x78_64;
        v9 = *(ptr_u *)v8;
        v10 = NULL;
        v11 = v9->f0x1f0_32 - 1;
        v12 = v9->f0x68_32;
        v13 = 0;
        for (;;) {
        continue_b9:
            if (v10 != NULL) {
                v14 = v7;
            } else {
                for (;;) {
                    if (v9->f0x4c8_32 == 0 || v7 != 0) {
                        v15 = v11 + 1;
                        if (v15 < (int32_t)v12) {
                            v11 = v15;
                            goto continue_b17;
                        }
                        v11 = v15;
                    }
                    v16 = v13 + 1;
                    if (v16 >= (int32_t)v6->f0x80_32) goto break_b36;
                    v9 = *(ptr_u *)(v8 + ((int64_t)v16 << 3));
                    v17 = v9->f0x68_32;
                    if (v9->f0x4c8_32 != 0 && v7 == 0) {
                        v12 = (uint32_t)v17;
                        v13 = v16;
                        goto continue_b9;
                    }
                    v18 = v9->f0x1f0_32;
                    if (v18 >= v17) {
                        v11 = v18;
                        v12 = (uint32_t)v17;
                        v13 = v16;
                        goto continue_b9;
                    }
                    v11 = v18;
                    v12 = (uint32_t)v17;
                    v13 = v16;
                continue_b17:
                    v10 = *(ptr_u *)(v9->f0x60_64 + ((int64_t)v11 << 3));
                    if (v10 != NULL) {
                        v14 = v7;
                        break;
                    }
                }
            }
            for (;;) {
            break_b19:
                if ((v10->f0xf8_32 & 0x200000) != 0) {
                    if (v10->f0xca_8 != 0 || (v10->f0xfc_8 & 1) != 0) {
                        VCALL(v1, 89)(v1, v10, v12, v14) /* likely */;
                    }
                    v10->f0xf8_32 = v10->f0xf8_32 & 0xffdfffff;
                    v6 = *(ptr_u *)&g_1424ffc98;
                    v14 = *(uint32_u *)&g_1423c1738;
                }
                v19 = (void *)v6->f0x78_64;
                v20 = *(ptr_u *)(v19 + ((int64_t)v13 << 3));
                v10 = NULL;
                v12 = v20->f0x68_32;
                while (v10 == NULL) {
                    for (;;) {
                        if (v20->f0x4c8_32 == 0 || (uint32_t)v14 != 0) {
                            v21 = v11 + 1;
                            if (v21 < (int32_t)v12) {
                                v11 = v21;
                                goto L_b34;
                            }
                            v11 = v21;
                        }
                        v22 = v13 + 1;
                        if (v22 >= (int32_t)v6->f0x80_32) goto break_b36;
                        v20 = *(ptr_u *)(v19 + ((int64_t)v22 << 3));
                        v23 = v20->f0x68_32;
                        if (v20->f0x4c8_32 != 0 && (uint32_t)v14 == 0) {
                            v12 = (uint32_t)v23;
                            v13 = v22;
                            break;
                        }
                        v24 = v20->f0x1f0_32;
                        if (v24 >= v23) {
                            v12 = (uint32_t)v23;
                            v13 = v22;
                            v11 = v24;
                            break;
                        }
                        v11 = v24;
                        v12 = (uint32_t)v23;
                        v13 = v22;
                    L_b34:
                        v10 = *(ptr_u *)(v20->f0x60_64 + ((int64_t)v11 << 3));
                        if (v10 != NULL) goto break_b19;
                    }
                }
            }
        }
    }
break_b36:
    v25 = (uint32_t)sub_14094c290(a1) == 3;
    sub_140750cd0(sub_14094d1d0(a1, 0), v1, v25);
    v26 = *(ptr_u *)&g_1424ffc98;
    v27 = *(uint32_u *)&g_1423c1738;
    v28 = (void *)v26->f0x78_64;
    v29 = *(ptr_u *)v28;
    v30 = NULL;
    v31 = v29->f0x1f0_32 - 1;
    v32 = v29->f0x68_32;
    v33 = 0;
    for (;;) {
    continue_b37:
        if (v30 == NULL) {
            for (;;) {
                if (v29->f0x4c8_32 == 0 || v27 != 0) {
                    v34 = v31 + 1;
                    if (v34 < v32) {
                        v31 = v34;
                        goto continue_b46;
                    }
                    v31 = v34;
                }
                v35 = v33 + 1;
                if (v35 >= (int32_t)v26->f0x80_32) {
                    return 1;
                }
                v29 = *(ptr_u *)(v28 + ((int64_t)v35 << 3));
                v36 = v29->f0x68_32;
                if (v29->f0x4c8_32 != 0 && v27 == 0) {
                    v32 = v36;
                    v33 = v35;
                    goto continue_b37;
                }
                v37 = v29->f0x1f0_32;
                if (v37 >= v36) {
                    v31 = v37;
                    v32 = v36;
                    v33 = v35;
                    goto continue_b37;
                }
                v31 = v37;
                v32 = v36;
                v33 = v35;
            continue_b46:
                v30 = *(ptr_u *)(v29->f0x60_64 + ((int64_t)v31 << 3));
                if (v30 != NULL) break;
            }
        }
        for (;;) {
        break_b48:
            sub_140750cd0(v30, v1, v25);
            v38 = *(ptr_u *)&g_1424ffc98;
            v39 = *(uint32_u *)&g_1423c1738;
            v40 = (void *)v38->f0x78_64;
            v41 = *(ptr_u *)(v40 + ((int64_t)v33 << 3));
            v30 = NULL;
            v42 = v41->f0x68_32;
            while (v30 == NULL) {
                for (;;) {
                    if (v41->f0x4c8_32 == 0 || v39 != 0) {
                        v43 = v31 + 1;
                        if (v43 < v42) {
                            v31 = v43;
                            goto L_b57;
                        }
                        v31 = v43;
                    }
                    v44 = v33 + 1;
                    if (v44 >= (int32_t)v38->f0x80_32) {
                        return 1;
                    }
                    v41 = *(ptr_u *)(v40 + ((int64_t)v44 << 3));
                    v45 = v41->f0x68_32;
                    if (v41->f0x4c8_32 != 0 && v39 == 0) {
                        v33 = v44;
                        v42 = v45;
                        break;
                    }
                    v46 = v41->f0x1f0_32;
                    if (v46 >= v45) {
                        v33 = v44;
                        v31 = v46;
                        v42 = v45;
                        break;
                    }
                    v31 = v46;
                    v33 = v44;
                    v42 = v45;
                L_b57:
                    v30 = *(ptr_u *)(v41->f0x60_64 + ((int64_t)v31 << 3));
                    if (v30 != NULL) goto break_b48;
                }
            }
        }
    }
}
