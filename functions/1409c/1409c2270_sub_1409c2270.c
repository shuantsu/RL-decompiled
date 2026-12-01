/* sub_1409c2270 @ 0x1409c2270
 * 1407 bytes, 91 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c22b9 sub_140732d90
 *   0x1409c22c5 sub_1407352e0
 *   0x1409c230a sub_140300bd0
 *   0x1409c2386 sub_1403ad9a0
 *   0x1409c2392 sub_1403ae6f0
 *   0x1409c2417 (indirect)
 *   0x1409c244f sub_14096d9a0
 *   0x1409c2472 (indirect)
 *   0x1409c2494 (indirect)
 *   0x1409c24e6 sub_1403ad9a0
 *   0x1409c24f2 sub_1403ae6f0
 *   0x1409c2558 sub_14053af80
 *   0x1409c2564 sub_14053e2c0
 *   0x1409c259c sub_140300bd0
 *   0x1409c261b sub_1403ad9a0
 *   0x1409c2627 sub_1403ae6f0
 *   0x1409c2689 (indirect)
 *   0x1409c26cb sub_1403ad9a0
 *   0x1409c26d7 sub_1403ae6f0
 *   0x1409c2733 sub_1409b0c90
 *   0x1409c2763 sub_140411ca0
 *   0x1409c2770 sub_1417096b8
 *   0x1409c27bf sub_140324c10
 *   0x1409c27d2 sub_1409b3370
 * structure: 51 ifs, 0 switches, 12 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 * interface:
 *   signature: void sub_1409c2270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c2270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409c2270_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_0) == 528, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409c2270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_32) == 20, "");

struct s_1409c2270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_33) == 24, "");

struct s_1409c2270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409c2270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_34) == 88, "");

struct s_1409c2270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409c2270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_35) == 136, "");

struct s_1409c2270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[404];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[12];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_36) == 544, "");

struct s_1409c2270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_37) == 192, "");

struct s_1409c2270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_38) == 24, "");

struct s_1409c2270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409c2270_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_39) == 88, "");

struct s_1409c2270_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409c2270_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_40) == 136, "");

struct s_1409c2270_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_41) == 20, "");

struct s_1409c2270_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_42) == 24, "");

struct s_1409c2270_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409c2270_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_43) == 88, "");

struct s_1409c2270_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409c2270_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_44) == 136, "");

struct s_1409c2270_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_45) == 24, "");

struct s_1409c2270_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409c2270_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_46) == 88, "");

struct s_1409c2270_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409c2270_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2270_47) == 136, "");

struct s_140411ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c2270 sub_1409c2270 (1407 bytes)
// likely: that there is no result (heuristic)
void sub_1409c2270(struct s_1409c2270_0 *a1)
{
    uint64_t v1, v4, v5, v10, v14, v20, v21, v23, v26, v29, v36, v42, v46, v50;
    uint32_t v2, v8, v27, v33;
    int32_t v3, v7, v9, v15, v17, v22, v28, v32, v35, v41, v47, v49;
    void *v6, *v16, *v19, *v30, *v31, *v34, *v39, *v40;
    struct s_1409c2270_33 *v11;
    struct s_1409c2270_35 *v12;
    struct s_1409c2270_36 *v13;
    struct s_1409c2270_37 *v18, *v45;
    struct s_1409c2270_38 *v24;
    struct s_1409c2270_40 *v25;
    struct s_1409c2270_42 *v37;
    struct s_1409c2270_44 *v38;
    struct s_1409c2270_45 *v43;
    struct s_1409c2270_47 *v44;
    struct s_140411ca0_0 *v48;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    if (a1->f0x208_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1424fd9e0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
        sub_1407352e0();
        v1 = *(uint64_u *)&g_1424fd9e0;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_48 = v1;
    local_40 = 0xffffffff;
    local_38 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v3 = local_40;
    v4 = local_38 | 0x200;
    v5 = local_48;
    v6 = *(ptr_u *)&g_1424f1f60;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v7 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v7 = v3;
        } else {
            v8 = v3;
            for (;;) {
                v9 = v8 + 1;
                if (v9 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v9;
                    break;
                }
                v10 = (int64_t)v9 << 3;
                v11 = *(ptr_u *)(v6 + v10);
                if (v11 == NULL || (v11->f0x10_64 & v4) != 0) {
                    v8 = v9;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                    v7 = v9;
                    break;
                }
                v12 = *(ptr_u *)(*(uint64_u *)(v6 + v10) + 80);
                if (v12 == NULL) {
                    v8 = v9;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v12 == v5) {
                        v7 = v9;
                        goto break_b18;
                    }
                    v12 = (struct s_1409c2270_35 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        v8 = v9;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b18:
            if (v7 < 0 || v7 >= *(int32_u *)&g_1424f1f68) break;
            v13 = *(ptr_u *)(v6 + ((int64_t)v7 << 3));
            if ((int32_t)v13->f0x68_32 >= 1) {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v14 + v13->f0x60_64);
                    if (v16 != NULL) {
                        VCALL(v16, 146)(v16, a1->f0x208_64) /* likely */;
                    }
                    v17 = v15 + 1;
                    v14 = v14 + 8;
                    v15 = v17;
                } while (v15 < (int32_t)v13->f0x68_32);
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            v18 = (struct s_1409c2270_37 *)a1->f0x208_64;
            if (v18 == NULL || v13->f0x200_32 == v18->f0x94_32) {
                v19 = (void *)sub_14096d9a0(v13->f0x200_32);
                if (v19 != NULL) {
                    v20 = v13->f0x210_64;
                    if (v20 != 0) {
                        VCALL(v19, 8)(v19, v20) /* likely */;
                        v13->f0x210_64 = 0;
                    }
                    v21 = v13->f0x218_64;
                    if (v21 != 0) {
                        VCALL(v19, 8)(v19, v21) /* likely */;
                        v13->f0x218_64 = 0;
                    }
                }
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            for (;;) {
                v22 = v7 + 1;
                if (v22 >= *(int32_u *)&g_1424f1f68) {
                    v7 = v22;
                    break;
                }
                v23 = (int64_t)v22 << 3;
                v24 = *(ptr_u *)(v6 + v23);
                if (v24 == NULL || (v24->f0x10_64 & v4) != 0) {
                    v7 = v22;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                    v7 = v22;
                    break;
                }
                v25 = *(ptr_u *)(*(uint64_u *)(v6 + v23) + 80);
                if (v25 == NULL) {
                    v7 = v22;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v25 == v5) {
                        v7 = v22;
                        goto break_b18;
                    }
                    v25 = (struct s_1409c2270_40 *)v25->f0x80_64;
                    if (v25 == NULL) {
                        v7 = v22;
                        break;
                    }
                }
            }
        }
    }
    v26 = *(uint64_u *)&g_1424f66d0;
    if (v26 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v26 = *(uint64_u *)&g_1424f66d0;
    }
    v27 = *(uint32_u *)&g_1423c1718;
    local_48 = v26;
    local_40 = 0xffffffff;
    local_38 = v27 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v28 = local_40;
    v29 = local_38 | 0x200;
    v30 = (void *)local_48;
    v31 = *(ptr_u *)&g_1424f1f60;
    if (v28 >= 0) {
        if (v28 >= *(int32_u *)&g_1424f1f68) {
            v32 = v28;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v31 + ((int64_t)v28 << 3)) + 16) >> 9) & 1) == 0) {
            v32 = v28;
        } else {
            v33 = v28;
            v34 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v35 = v33 + 1;
                if (v35 >= *(int32_u *)&g_1424f1f68) {
                    v32 = v35;
                    break;
                }
                v36 = (int64_t)v35 << 3;
                v37 = *(ptr_u *)(v31 + v36);
                if (v37 == NULL || (v37->f0x10_64 & v29) != 0) {
                    v33 = v35;
                    continue;
                }
                if (v34 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v34 = *(ptr_u *)&g_142471e78;
                    v31 = *(ptr_u *)&g_1424f1f60;
                }
                if (v30 == v34 || v30 == NULL) {
                    v32 = v35;
                    break;
                }
                v38 = *(ptr_u *)(*(uint64_u *)(v31 + v36) + 80);
                if (v38 == NULL) {
                    v33 = v35;
                    continue;
                }
                for (;;) {
                    if (v38 == v30) {
                        v32 = v35;
                        goto break_b63;
                    }
                    v38 = (struct s_1409c2270_44 *)v38->f0x80_64;
                    if (v38 == NULL) {
                        v33 = v35;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b63:
            if (v32 < 0 || v32 >= *(int32_u *)&g_1424f1f68) break;
            v39 = *(ptr_u *)(v31 + ((int64_t)v32 << 3));
            VCALL(v39, 90)(v39, a1->f0x208_64) /* likely */;
            v31 = *(ptr_u *)&g_1424f1f60;
            v40 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v41 = v32 + 1;
                if (v41 >= *(int32_u *)&g_1424f1f68) {
                    v32 = v41;
                    break;
                }
                v42 = (int64_t)v41 << 3;
                v43 = *(ptr_u *)(v31 + v42);
                if (v43 == NULL || (v43->f0x10_64 & v29) != 0) {
                    v32 = v41;
                    continue;
                }
                if (v40 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v40 = *(ptr_u *)&g_142471e78;
                    v31 = *(ptr_u *)&g_1424f1f60;
                }
                if (v30 == v40 || v30 == NULL) {
                    v32 = v41;
                    break;
                }
                v44 = *(ptr_u *)(*(uint64_u *)(v31 + v42) + 80);
                if (v44 == NULL) {
                    v32 = v41;
                    continue;
                }
                for (;;) {
                    if (v44 == v30) {
                        v32 = v41;
                        goto break_b63;
                    }
                    v44 = (struct s_1409c2270_47 *)v44->f0x80_64;
                    if (v44 == NULL) {
                        v32 = v41;
                        break;
                    }
                }
            }
        }
    }
    sub_1409b0c90(a1->f0x208_64, 0);
    v45 = (struct s_1409c2270_37 *)a1->f0x208_64;
    if ((int32_t)v45->f0xb8_32 >= 1) {
        v46 = 0;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(v46 + v45->f0xb0_64);
            if (v48 != NULL) {
                sub_140411ca0(v48);
                sub_14038f780();
            }
            v45 = (struct s_1409c2270_37 *)a1->f0x208_64;
            v49 = v47 + 1;
            v46 = v46 + 8;
            v47 = v49;
        } while (v47 < (int32_t)v45->f0xb8_32);
    }
    v45->f0xb8_32 = 0;
    if (v45->f0xbc_32 != 0) {
        v45->f0xbc_32 = 0;
        v50 = v45->f0xb0_64;
        if (v50 != 0) {
            v45->f0xb0_64 = sub_140324c10(v50, 0, 8) /* likely */;
        }
    }
    sub_1409b3370(a1->f0x208_64);
    a1->f0x208_64 = 0;
    return;
}
