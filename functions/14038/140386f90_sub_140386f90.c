/* sub_140386f90 @ 0x140386f90
 * 2443 bytes, 119 blocks, 546 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9e50, unwind sub_1419b9e70, unwind sub_1419b9e90, unwind sub_1419b9eb0, unwind sub_1419b9ed0, unwind sub_1419b9ef0, unwind sub_1419b9f10, unwind sub_1419b9f30 (+4)
 * calls:
 *   0x140386fe4 sub_1403a6150
 *   0x140387015 sub_1403a6150
 *   0x140387046 sub_1403a6150
 *   0x140387077 sub_1403a6150
 *   0x140387157 sub_1403a6150
 *   0x140387188 sub_1403a6150
 *   0x140387213 sub_1403a6150
 *   0x140387244 sub_1403a6150
 *   0x140387277 sub_1403a6150
 *   0x1403872aa sub_1403a6150
 *   0x1403872dd sub_1403a6150
 *   0x140387310 sub_1403a6150
 *   0x1403873ed sub_1403963c0
 *   0x140387421 sub_1402d7bd0
 *   0x140387445 sub_140324c10
 *   0x1403874fe sub_1402d7bd0
 *   0x140387522 sub_140324c10
 *   0x1403875dd sub_1402d7bd0
 *   0x140387601 sub_140324c10
 *   0x1403876ba sub_1402d7bd0
 *   0x1403876de sub_140324c10
 *   0x1403877b5 sub_140383af0
 *   0x1403877e0 sub_1403963c0
 *   0x1403877f5 sub_140324820
 *   0x140387813 (indirect)
 *   0x140387861 sub_140383af0
 *   0x1403878a6 sub_1403963c0
 *   0x1403878bd sub_140324820
 *   0x1403878e2 (indirect)
 * structure: 59 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b636e0 u"MobileGame"
 *   0x141b636f8 u"CastleGame"
 *   0x141b63710 u"SimpleGame"
 *   0x141b63728 u"UDKBase"
 *   0x141b63738 u"Prefab"
 *   0x141b63748 u"PrefabInstance"
 *   0x141b63768 u"PrefabSequenceContainer"
 *   0x141b63798 u"PrefabSequence"
 *   0x141b637b8 u"Sequence"
 *   0x141b637d0 u"Prefabs"
 *   0x141b637e0 u"Default__PrefabSequenceContainer"
 *   0x141b63828 u"Default__PrefabSequence"
 *   0x141b63860 u"Performing sequence class fixup for %s"
 *   0x141b638b0 u"\tFound export for Prefabs sequence (%s).  Changing class to ..."
 *   0x141b63968 u"Prefab"
 *   0x141b63978 u"PrefabInstance"
 *   (1 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7990 g_1423e7990 read|arg 8
 *   0x1423e7998 g_1423e7998 read|write 4
 *   0x1423e79a0 g_1423e79a0 read|arg 8
 *   0x1423e79a8 g_1423e79a8 read|arg 8
 *   0x1423e79b0 g_1423e79b0 read|arg 8
 *   0x1423e79b8 g_1423e79b8 read|arg 8
 *   0x1423e79c0 g_1423e79c0 read|arg 8
 *   0x1423e79c8 g_1423e79c8 read|arg 8
 *   0x1423e79d0 g_1423e79d0 read|arg 8
 *   0x1423e79d8 g_1423e79d8 read|arg 8
 *   0x1423e79e0 g_1423e79e0 read|arg 8
 *   0x1423e79e8 g_1423e79e8 read|arg 8
 *   0x1423e79f0 g_1423e79f0 read|arg 8
 * interface:
 *   signature: i32@rax sub_140386f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140386f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[4];
    uint16_t f0x6c_16;
    uint8_t _pad_0x6e[42];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[180];
    uint64_t f0x150_64; /* struct s_140386f90_32 * */
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[100];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_0) == 476, "");

struct s_140386f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_32) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140386f90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_33) == 28, "");

struct s_140386f90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_34) == 28, "");

struct s_140386f90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_35) == 28, "");

struct s_140386f90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_36) == 28, "");

struct s_140386f90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_37) == 12, "");

struct s_140386f90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386f90_38) == 12, "");

// 0x140386f90 sub_140386f90 (2443 bytes)
// likely: the result (heuristic)
int32_t sub_140386f90(struct s_140386f90_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v21, v22, v23, v24, v25, v54, v55;
    uint64_t v4, v6, v7, v9, v11, v14, v16, v17, v18, v26, v28, v33, v39, v45, v51, v53, v57, v60, v62,
        v63, v66, v67;
    int32_t v5, v10, v13, v15, v20, v27, v29, v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47,
        v48, v49, v50, v59, v69, v70;
    void *v8, *v56, *v58, *v64, *v68;
    struct s_140386f90_32 *v12, *v19;
    struct s_140386f90_33 *v34;
    struct s_140386f90_34 *v40;
    struct s_140386f90_35 *v46;
    struct s_140386f90_36 *v52;
    struct s_140386f90_38 *v61;
    struct s_140386f90_37 *v65;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x6c_16;
    v2 = *(uint32_u *)&g_1423e7998;
    if (v1 > 826) {
        v3 = v2;
    } else {
        if (((uint8_t)v2 & 1) != 0) {
            v3 = v2;
        } else {
            *(uint32_u *)&g_1423e7998 = v2 | 1;
            sub_1403a6150(&g_1423e7990, u"MobileGame", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (((uint8_t)v3 & 2) == 0) {
            *(uint32_u *)&g_1423e7998 = v3 | 2;
            sub_1403a6150(&g_1423e79a0, u"CastleGame", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (((uint8_t)v3 & 4) == 0) {
            *(uint32_u *)&g_1423e7998 = v3 | 4;
            sub_1403a6150(&g_1423e79a8, u"SimpleGame", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (((uint8_t)v3 & 8) == 0) {
            *(uint32_u *)&g_1423e7998 = v3 | 8;
            sub_1403a6150(&g_1423e79b0, u"UDKBase", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if ((int32_t)a1->f0x158_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = a1->f0x150_64 + v4;
                if (v1 <= 821) {
                    if (*(uint64_u *)(v6 + 20) == 674) {
                        v7 = *(uint64_u *)v6;
                        if (v7 == *(uint64_u *)&g_1423e7990 || v7 == *(uint64_u *)&g_1423e79a0) {
                            *(uint64_u *)v6 = *(uint64_u *)&g_1423e79b0;
                        }
                    }
                    v8 = (void *)(v6 + 12);
                    v9 = *(uint64_u *)v8;
                    if (v9 == *(uint64_u *)&g_1423e7990 || v9 == *(uint64_u *)&g_1423e79a0) {
                        *(uint64_u *)v8 = *(uint64_u *)&g_1423e79b0;
                    }
                }
                if (*(uint64_u *)v6 == *(uint64_u *)&g_1423e7990) {
                    *(uint64_u *)v6 = *(uint64_u *)&g_1423e79a8;
                }
                v10 = v5 + 1;
                v4 = v4 + 56;
                v5 = v10;
            } while (v5 < (int32_t)a1->f0x158_32);
        }
    }
    if (v1 > 535) {
        return 1;
    }
    if (((uint8_t)v3 & 0x10) == 0) {
        *(uint32_u *)&g_1423e7998 = v3 | 0x10;
        sub_1403a6150(&g_1423e79b8, u"Prefab", 1);
        v3 = *(uint32_u *)&g_1423e7998;
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        *(uint32_u *)&g_1423e7998 = v3 | 0x20;
        sub_1403a6150(&g_1423e79c0, u"PrefabInstance", 1);
        v3 = *(uint32_u *)&g_1423e7998;
    }
    if ((int32_t)a1->f0x158_32 < 1) {
        return 1;
    }
    v11 = *(uint64_u *)&g_1423e79c0;
    v12 = (struct s_140386f90_32 *)a1->f0x150_64;
    v13 = 0;
    do {
        if (v12->f0x14_64 != 677) goto continue_1403871cc;
        v14 = v12->f0x0_64;
        if (v14 != *(uint64_u *)&g_1423e79b8 && v14 != v11) goto continue_1403871cc;
        if (((uint8_t)v3 & 0x40) == 0) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x40;
            sub_1403a6150(&g_1423e79c8, u"PrefabSequenceContainer", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if ((int8_t)v3 >= 0) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x80;
            sub_1403a6150(&g_1423e79d0, u"PrefabSequence", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (!((v3 >> 8) & 1)) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x100;
            sub_1403a6150(&g_1423e79d8, u"Sequence", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (!((v3 >> 9) & 1)) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x200;
            sub_1403a6150(&g_1423e79e0, u"Prefabs", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (!((v3 >> 10) & 1)) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x400;
            sub_1403a6150(&g_1423e79e8, u"Default__PrefabSequenceContainer", 1);
            v3 = *(uint32_u *)&g_1423e7998;
        }
        if (!((v3 >> 11) & 1)) {
            *(uint32_u *)&g_1423e7998 = v3 | 0x800;
            sub_1403a6150(&g_1423e79f0, u"Default__PrefabSequence", 1);
        }
        v15 = a1->f0x158_32;
        if (v15 < 1) {
            return 1;
        }
        v16 = *(uint64_u *)&g_1423e79c8;
        v17 = *(uint64_u *)&g_1423e79d0;
        v18 = *(uint64_u *)&g_1423e79d8;
        v19 = (struct s_140386f90_32 *)a1->f0x150_64;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        do {
            v26 = v19->f0x14_64;
            if (v26 != 677) {
                if (v26 == 674 && v19->f0x0_64 == 21) {
                    v23 = ~v20;
                }
            } else {
                v26 = v19->f0x0_64;
                if (v26 != v16) {
                    if (v26 != v17) {
                        if (v26 != v18) {
                            if (v26 == *(uint64_u *)&g_1423e79b8) {
                                v25 = ~v20;
                            }
                        } else {
                            v21 = ~v20;
                        }
                    } else {
                        v24 = ~v20;
                    }
                } else {
                    v22 = ~v20;
                }
            }
            v27 = v20 + 1;
            v19 = (void *)v19 + 56;
            v20 = v27;
        } while (v20 < v15);
        shadow_0 = v21;
        if (v21 == 0) {
            return 1;
        }
        if (a1->f0x1d8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = a1->f0x1d0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Performing sequence class fixup for %s", v28, v26) /* likely */;
        if (v22 == 0) {
            v29 = a1->f0x158_32;
            v30 = v29 + 1;
            a1->f0x158_32 = v30;
            v31 = a1->f0x15c_32;
            if (v30 > v31) {
                v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 56);
                a1->f0x15c_32 = v32;
                v33 = a1->f0x150_64;
                if (v33 != 0 || v32 >= 1) {
                    a1->f0x150_64 = sub_140324c10(v33, (uint32_t)(v32 * 56), 8) /* likely */;
                }
            }
            v34 = (struct s_140386f90_33 *)((int64_t)v29 * 56 + a1->f0x150_64);
            if (v34 != NULL) {
                shadow_1 = 0;
                v34->f0x0_64 = 0;
                v34->f0x8_32 = 0;
                shadow_1 = 0;
                v34->f0xc_64 = 0;
                shadow_1 = 0;
                v34->f0x14_64 = 0;
                *(uint64_u *)((void *)v34 + 32) = 0;
                *(uint64_u *)((void *)v34 + 40) = 0;
                *(uint32_u *)((void *)v34 + 48) = 0xffffffff;
            }
            v34->f0x0_64 = *(uint64_u *)&g_1423e79c8;
            v34->f0x8_32 = v23;
            shadow_1 = 677;
            v34->f0x14_64 = shadow_1;
            shadow_1 = 20;
            v34->f0xc_64 = shadow_1;
            a1->f0x98_32 = a1->f0x98_32 + 1;
            v35 = a1->f0x158_32;
            v36 = v35 + 1;
            a1->f0x158_32 = v36;
            v37 = a1->f0x15c_32;
            if (v36 > v37) {
                v38 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 56);
                a1->f0x15c_32 = v38;
                v39 = a1->f0x150_64;
                if (v39 != 0 || v38 >= 1) {
                    a1->f0x150_64 = sub_140324c10(v39, (uint32_t)(v38 * 56), 8) /* likely */;
                }
            }
            v40 = (struct s_140386f90_34 *)((int64_t)v35 * 56 + a1->f0x150_64);
            if (v40 != NULL) {
                shadow_1 = 0;
                v40->f0x0_64 = 0;
                v40->f0x8_32 = 0;
                shadow_1 = 0;
                v40->f0xc_64 = 0;
                shadow_1 = 0;
                v40->f0x14_64 = 0;
                *(uint64_u *)((void *)v40 + 32) = 0;
                *(uint64_u *)((void *)v40 + 40) = 0;
                *(uint32_u *)((void *)v40 + 48) = 0xffffffff;
            }
            v40->f0x0_64 = *(uint64_u *)&g_1423e79e8;
            v40->f0x8_32 = v23;
            v40->f0x14_64 = *(uint64_u *)&g_1423e79c8;
            shadow_1 = 21;
            v40->f0xc_64 = shadow_1;
            a1->f0x98_32 = a1->f0x98_32 + 1;
            v22 = ~v29;
        }
        if (v24 == 0) {
            v41 = a1->f0x158_32;
            v42 = v41 + 1;
            a1->f0x158_32 = v42;
            v43 = a1->f0x15c_32;
            if (v42 > v43) {
                v44 = (uint32_t)sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 56);
                a1->f0x15c_32 = v44;
                v45 = a1->f0x150_64;
                if (v45 != 0 || v44 >= 1) {
                    a1->f0x150_64 = sub_140324c10(v45, (uint32_t)(v44 * 56), 8) /* likely */;
                }
            }
            v46 = (struct s_140386f90_35 *)((int64_t)v41 * 56 + a1->f0x150_64);
            if (v46 != NULL) {
                shadow_1 = 0;
                v46->f0x0_64 = 0;
                v46->f0x8_32 = 0;
                shadow_1 = 0;
                v46->f0xc_64 = 0;
                shadow_1 = 0;
                v46->f0x14_64 = 0;
                *(uint64_u *)((void *)v46 + 32) = 0;
                *(uint64_u *)((void *)v46 + 40) = 0;
                *(uint32_u *)((void *)v46 + 48) = 0xffffffff;
            }
            v46->f0x0_64 = *(uint64_u *)&g_1423e79d0;
            v46->f0x8_32 = v23;
            shadow_1 = 677;
            v46->f0x14_64 = shadow_1;
            shadow_1 = 20;
            v46->f0xc_64 = shadow_1;
            a1->f0x98_32 = a1->f0x98_32 + 1;
            v47 = a1->f0x158_32;
            v48 = v47 + 1;
            a1->f0x158_32 = v48;
            v49 = a1->f0x15c_32;
            if (v48 > v49) {
                v50 = (uint32_t)sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 56);
                a1->f0x15c_32 = v50;
                v51 = a1->f0x150_64;
                if (v51 != 0 || v50 >= 1) {
                    a1->f0x150_64 = sub_140324c10(v51, (uint32_t)(v50 * 56), 8) /* likely */;
                }
            }
            v52 = (struct s_140386f90_36 *)((int64_t)v47 * 56 + a1->f0x150_64);
            if (v52 != NULL) {
                shadow_1 = 0;
                v52->f0x0_64 = 0;
                v52->f0x8_32 = 0;
                shadow_1 = 0;
                v52->f0xc_64 = 0;
                shadow_1 = 0;
                v52->f0x14_64 = 0;
                *(uint64_u *)((void *)v52 + 32) = 0;
                *(uint64_u *)((void *)v52 + 40) = 0;
                *(uint32_u *)((void *)v52 + 48) = 0xffffffff;
            }
            v52->f0x0_64 = *(uint64_u *)&g_1423e79f0;
            v52->f0x8_32 = v23;
            v52->f0x14_64 = *(uint64_u *)&g_1423e79d0;
            shadow_1 = 21;
            v52->f0xc_64 = shadow_1;
            a1->f0x98_32 = a1->f0x98_32 + 1;
            v24 = ~v41;
        }
        if ((int32_t)a1->f0x168_32 < 1) {
            return 1;
        }
        v53 = 0;
        v54 = shadow_0;
        v55 = 0;
        for (;;) {
            v56 = (void *)a1->f0x160_64;
            v57 = v53 + (uint64_t)v56;
            v58 = (void *)(v57 + 12);
            if (*(uint32_u *)v58 != v54) goto continue_b117;
            if (*(uint64_u *)v57 != *(uint64_u *)&g_1423e79e0) {
                v59 = *(uint32_u *)(v57 + 8);
                if (v59 != 0) {
                    v60 = (int64_t)v59 * 120 + (uint64_t)v56;
                    if (*(uint64_u *)(v60 - 120) == *(uint64_u *)&g_1423e79e0 || *(uint32_u *)(v60 - 108) == v25) {
                        v61 = (struct s_140386f90_38 *)sub_140383af0(a1, &local_48, v55, 0, 0);
                        if (v61->f0x8_32 == 0) {
                            v62 = (uint64_t)&g_141a682c0;
                        } else {
                            v62 = v61->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\tFound export for %s sequence (%s).  Changing class to PrefabSequence (%i).", *(uint32_u *)(v60 - 108) == v25 ? (uint64_t)u"Prefab" : (uint64_t)u"PrefabInstance", v62, ~v24) /* likely */;
                        local_40 = 0;
                        v63 = local_48;
                        if (v63 != 0) {
                            sub_140324820(v63) /* likely */;
                            local_48 = 0;
                        }
                        *(uint32_u *)v58 = v24;
                        v64 = (void *)a1->f0x60_64;
                        VCALL(v64, 58)(v64, 1, 0) /* likely */;
                    }
                }
            } else {
                v65 = (struct s_140386f90_37 *)sub_140383af0(a1, &local_58, v55, 0, 0);
                if (v65->f0x8_32 == 0) {
                    v66 = (uint64_t)&g_141a682c0;
                } else {
                    v66 = v65->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\tFound export for Prefabs sequence (%s).  Changing class to PrefabSequenceContainer (%i).", v66, ~v22) /* likely */;
                local_50 = 0;
                v67 = local_58;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                    local_58 = 0;
                }
                *(uint32_u *)v58 = v22;
                v68 = (void *)a1->f0x60_64;
                VCALL(v68, 58)(v68, 1, 0) /* likely */;
            }
            v54 = shadow_0;
        continue_b117:
            v69 = v55 + 1;
            if (v69 >= (int32_t)a1->f0x168_32) {
                return 1;
            }
            v53 = v53 + 120;
            v55 = v69;
        }
    continue_1403871cc:
        v70 = v13 + 1;
        v12 = (void *)v12 + 56;
        v13 = v70;
    } while (v13 < (int32_t)a1->f0x158_32);
    return 1;
}
