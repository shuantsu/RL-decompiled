/* sub_140e346a0 @ 0x140e346a0
 * 1263 bytes, 74 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e346d2 sub_14053af80
 *   0x140e346de sub_14053e2c0
 *   0x140e34720 sub_140300bd0
 *   0x140e34794 sub_1403ad9a0
 *   0x140e347a0 sub_1403ae6f0
 *   0x140e34813 sub_140732ed0
 *   0x140e3481f sub_1407353c0
 *   0x140e348a6 sub_140e3c390
 *   0x140e348f7 sub_1402d7bd0
 *   0x140e34919 sub_140324c10
 *   0x140e3494d sub_1402d7bd0
 *   0x140e34972 sub_140324c10
 *   0x140e349db sub_1402d7bd0
 *   0x140e349fd sub_140324c10
 *   0x140e34a54 sub_1403ad9a0
 *   0x140e34a60 sub_1403ae6f0
 *   0x140e34ad7 sub_140e38050
 *   0x140e34b0e sub_140324c10
 *   0x140e34b39 memcpy (import)
 *   0x140e34b52 sub_140324820
 * structure: 44 ifs, 0 switches, 8 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fd9c0 g_1424fd9c0 read|write 8
 * interface:
 *   signature: void sub_140e346a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73758; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x278_32, f0x27c_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e346a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_32) == 20, "");

struct s_140e346a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_33) == 24, "");

struct s_140e346a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e346a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_34) == 88, "");

struct s_140e346a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e346a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_35) == 136, "");

struct s_140e346a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e346a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_36) == 88, "");

struct s_140e346a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e346a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_37) == 136, "");

struct s_140e3c390_2; /* likely: accessed elsewhere (types.h) */

struct s_140e3c390_1; /* likely: accessed elsewhere (types.h) */

struct s_140e346a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_38) == 24, "");

struct s_140e346a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e346a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_39) == 88, "");

struct s_140e346a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e346a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_40) == 136, "");

struct s_140e38050_2; /* likely: accessed elsewhere (types.h) */

struct s_140e346a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e346a0_41) == 12, "");

// 0x140e346a0 sub_140e346a0 (1263 bytes)
// likely: that there is no result (heuristic)
void sub_140e346a0(struct class_141e73758 *a1)
{
    uint64_t v1, v2, v3, v9, v13, v18, v20, v21, v22, v28, v30, v32, v38, v39, v40, v46, v48, v50, v53,
        v56, v59, v61, v62;
    int32_t v4, v6, v8, v24, v25, v27, v33, v34, v35, v36, v37, v42, v43, v45, v49, v54, v57, v60, v63;
    void *v5, *v15, *v17, *v23, *v26, *v29, *v31, *v41, *v44, *v47, *v58;
    uint32_t v7, v19;
    struct s_140e346a0_33 *v10;
    struct s_140e346a0_34 *v11;
    struct s_140e346a0_35 *v12;
    struct s_140e346a0_36 *v14;
    struct s_140e346a0_37 *v16;
    struct s_140e346a0_38 *v51;
    struct s_140e346a0_40 *v52;
    struct s_140e346a0_41 *v55;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = *(uint64_u *)&g_1424f66d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    local_48 = v1;
    *(uint32_u *)local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v2 = local_38 | 0x200;
    v3 = local_48;
    v4 = *(uint32_u *)local_40;
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 < 0) {
        v6 = v4;
    } else if (v4 >= *(int32_u *)&g_1424f1f68) {
        v6 = v4;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v4;
    } else {
        v7 = v4;
        for (;;) {
            v8 = v7 + 1;
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v6 = v8;
                break;
            }
            v9 = (int64_t)v8 << 3;
            v10 = *(ptr_u *)(v5 + v9);
            if (v10 == NULL || (v10->f0x10_64 & v2) != 0) {
                v7 = v8;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == *(uint64_u *)&g_142471e78) {
                v6 = v8;
                break;
            }
            v11 = *(ptr_u *)(v5 + v9);
            if (v3 == 0) {
                v6 = v8;
                break;
            }
            v12 = (struct s_140e346a0_35 *)v11->f0x50_64;
            if (v12 == NULL) {
                v7 = v8;
                continue;
            }
            for (;;) {
                if ((uint64_t)v12 == v3) {
                    v6 = v8;
                    goto break_b16;
                }
                v12 = (struct s_140e346a0_35 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
break_b16:
    for (;;) {
    break_b17:
        if (v6 < 0) break;
        if (v6 >= *(int32_u *)&g_1424f1f68) break;
        v13 = (int64_t)v6 << 3;
        v14 = *(ptr_u *)(v5 + v13);
        if (v14 != NULL) {
            v15 = *(ptr_u *)&g_1424fd9c0;
            if (v15 == NULL) {
                *(uint64_u *)&g_1424fd9c0 = sub_140732ed0(u"Engine");
                sub_1407353c0();
                v5 = *(ptr_u *)&g_1424f1f60;
                v15 = *(ptr_u *)&g_1424fd9c0;
                if (v15 == NULL) goto L_b47;
            }
            v16 = (struct s_140e346a0_37 *)v14->f0x50_64;
            while (v16 != NULL) {
                if (v16 == v15) goto L_b47;
                v16 = (struct s_140e346a0_37 *)v16->f0x80_64;
            }
        }
        v17 = *(ptr_u *)(v5 + v13);
        if ((*(uint8_t *)(v17 + 396) & 8) == 0 && (*(uint8_t *)(v17 + 152) & 1) != 0) {
            if ((int32_t)a1->f0x278_32 >= 1) {
                v18 = 0;
                v19 = 0;
                v20 = 0;
                for (;;) {
                    if ((uint32_t)sub_140e3c390(a1, *(uint64_u *)*(uint64_u *)(a1->f0x270_64 + v18 + 16), *(uint64_u *)(v5 + v13)) != 0) {
                        v21 = v20 * 112 + a1->f0x270_64;
                        v22 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v13);
                        v23 = (void *)(v21 + 24);
                        v24 = *(uint32_u *)v23;
                        v25 = v24 + 1;
                        *(uint32_u *)v23 = v25;
                        v26 = (void *)(v21 + 28);
                        v27 = *(uint32_u *)v26;
                        if (v25 > v27) {
                            v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v27, 8);
                            *(uint32_u *)v26 = v28;
                            v29 = (void *)(v21 + 16);
                            v30 = *(uint64_u *)v29;
                            if (v30 != 0 || (int32_t)v28 >= 1) {
                                *(uint64_u *)v29 = sub_140324c10(v30, (uint32_t)(v28 << 3), 8) /* likely */;
                            }
                        }
                        v31 = *(ptr_u *)(v21 + 16);
                        v32 = v24;
                        goto L_b46;
                    }
                    v33 = v19 + 1;
                    if (v33 >= (int32_t)a1->f0x278_32) break;
                    v18 = v18 + 112;
                    v5 = *(ptr_u *)&g_1424f1f60;
                    v19 = v33;
                    v20 = v20 + 1;
                }
            }
            v34 = a1->f0x278_32;
            v35 = v34 + 1;
            a1->f0x278_32 = v35;
            v36 = a1->f0x27c_32;
            if (v35 > v36) {
                v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 112);
                a1->f0x27c_32 = v37;
                v38 = a1->f0x270_64;
                if (v38 != 0 || v37 >= 1) {
                    a1->f0x270_64 = sub_140324c10(v38, (uint32_t)(v37 * 112), 8) /* likely */;
                }
            }
            v39 = (int64_t)v34 * 112 + a1->f0x270_64;
            *(uint128_u *)v39 = 0;
            *(uint128_u *)(v39 + 16) = 0;
            *(uint128_u *)(v39 + 32) = 0;
            *(uint128_u *)(v39 + 48) = 0;
            *(uint128_u *)(v39 + 64) = 0;
            *(uint128_u *)(v39 + 80) = 0;
            *(uint128_u *)(v39 + 96) = 0;
            v40 = (int64_t)(int32_t)a1->f0x278_32 * 112 + a1->f0x270_64;
            v22 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v13);
            v41 = (void *)(v40 - 88);
            v42 = *(uint32_u *)v41;
            v43 = v42 + 1;
            *(uint32_u *)v41 = v43;
            v44 = (void *)(v40 - 84);
            v45 = *(uint32_u *)v44;
            if (v43 > v45) {
                v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v45, 8);
                *(uint32_u *)v44 = v46;
                v47 = (void *)(v40 - 96);
                v48 = *(uint64_u *)v47;
                if (v48 != 0 || (int32_t)v46 >= 1) {
                    *(uint64_u *)v47 = sub_140324c10(v48, (uint32_t)(v46 << 3), 8) /* likely */;
                }
            }
            v31 = *(ptr_u *)(v40 - 96);
            v32 = v42;
        L_b46:
            *(uint64_u *)(v31 + (v32 << 3)) = v22;
            v5 = *(ptr_u *)&g_1424f1f60;
        }
        for (;;) {
        L_b47:
            v49 = v6 + 1;
            if (v49 >= *(int32_u *)&g_1424f1f68) {
                v6 = v49;
                break;
            }
            v50 = (int64_t)v49 << 3;
            v51 = *(ptr_u *)(v5 + v50);
            if (v51 == NULL || (v51->f0x10_64 & v2) != 0) {
                v6 = v49;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == *(uint64_u *)&g_142471e78 || v3 == 0) {
                v6 = v49;
                break;
            }
            v52 = *(ptr_u *)(*(uint64_u *)(v5 + v50) + 80);
            if (v52 == NULL) {
                v6 = v49;
                continue;
            }
            for (;;) {
                if ((uint64_t)v52 == v3) {
                    v6 = v49;
                    goto break_b17;
                }
                v52 = (struct s_140e346a0_40 *)v52->f0x80_64;
                if (v52 == NULL) {
                    v6 = v49;
                    break;
                }
            }
        }
    }
    if ((int32_t)a1->f0x278_32 < 1) {
        return;
    }
    v53 = 0;
    v54 = 0;
    do {
        v55 = (struct s_140e346a0_41 *)sub_140e38050(a1, &local_48, *(uint64_u *)*(uint64_u *)(v53 + a1->f0x270_64 + 16));
        v56 = a1->f0x270_64 + v53;
        if (v56 != (uint64_t)v55) {
            v57 = v55->f0x8_32;
            *(uint32_u *)(v56 + 12) = v57;
            v58 = (void *)(v56 + 8);
            *(uint32_u *)v58 = v57;
            v59 = *(uint64_u *)v56;
            if (v59 != 0 || v57 >= 1) {
                v59 = sub_140324c10(v59, (uint32_t)(v57 << 1), 8) /* likely */;
                *(uint64_u *)v56 = v59;
            }
            v60 = *(uint32_u *)v58;
            if (v60 != 0) {
                if (v55->f0x8_32 == 0) {
                    v61 = (uint64_t)&g_141a682c0;
                } else {
                    v61 = v55->f0x0_64;
                }
                memcpy(v59, v61, (int64_t)v60 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_40 = 0;
        v62 = local_48;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_48 = 0;
        }
        v63 = v54 + 1;
        v53 = v53 + 112;
        v54 = v63;
    } while (v54 < (int32_t)a1->f0x278_32);
    return;
}
