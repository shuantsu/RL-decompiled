/* sub_140588000 @ 0x140588000
 * 1062 bytes, 60 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058804d (indirect)
 *   0x14058805a sub_1402dbf50
 *   0x140588094 sub_140300bd0
 *   0x1405880f7 sub_1404a3010
 *   0x140588126 sub_140300bd0
 *   0x14058812d sub_1404a3010
 *   0x14058815e sub_1404c2720
 *   0x1405881d5 sub_140589690
 *   0x1405881df sub_140300bd0
 *   0x1405881f0 (indirect)
 *   0x140588203 (indirect)
 *   0x140588242 sub_140324c10
 *   0x140588285 sub_1404a3010
 *   0x1405882ce sub_1404c2720
 *   0x140588397 sub_1402d7bd0
 *   0x1405883b9 sub_140324c10
 *   0x14058840c sub_1405885b0
 * structure: 35 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i64@rax sub_140588000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140588000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_0) == 36, "");

struct s_140588000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_1) == 24, "");

struct s_140588000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1404c2720_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140588000_33 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[107];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[8];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_32) == 636, "");

struct s_140588000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140588000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_33) == 136, "");

struct s_1404c2720_0; /* likely: accessed elsewhere (types.h) */

struct s_140588000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_34) == 364, "");

struct s_140588000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1404c2720_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140588000_36 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[107];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[8];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_35) == 636, "");

struct s_140588000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140588000_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140588000_36) == 136, "");

// 0x140588000 sub_140588000 (1062 bytes)
// likely: the result (heuristic)
struct s_140588000_0 *sub_140588000(struct s_140588000_0 *a1, struct s_140588000_1 *a2)
{
    struct s_140588000_34 *v1;
    uint64_t v2, v4, v7, v9, v12, v18, v26, v29, v31, v34, v35, v36, v38, v42, v44, v50;
    int32_t v3, v8, v10, v17, v19, v20, v21, v24, v28, v30, v32, v33, v37, v40, v49, v51, v52, v53;
    void *v5, *v6;
    struct s_140588000_35 *v11;
    struct s_140588000_36 *v13;
    uint32_t v14, v22, v23, v25, v27, v39, v46, v54;
    uint8_t v15, v16, v47, v48;
    struct s_140588000_32 *v41;
    struct s_140588000_33 *v43, *v45;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if (a1->f0x1c_32 != 0) {
        if (a1->f0x20_32 == 0 && *(uint32_u *)&g_1423b8e04 != 0) {
            VCALL(a1, 10)(a1) /* likely */;
            if (a2->f0x8_32 != 0) {
                if (VCALL(a1, 10)(a1) /* likely */ != 0) {
                    v1 = (struct s_140588000_34 *)VCALL(a1, 10)(a1) /* likely */;
                    if ((int32_t)a2->f0x8_32 >= 1) {
                        v2 = 0;
                        v3 = 0;
                        do {
                            v4 = a2->f0x0_64 + v2;
                            *(uint32_u *)(v4 + 32) = 0;
                            v5 = (void *)(v4 + 36);
                            if (*(uint32_u *)v5 == 0) goto continue_b29;
                            *(uint32_u *)v5 = 0;
                            v6 = (void *)(v4 + 24);
                            v7 = *(uint64_u *)v6;
                            if (v7 != 0) {
                                *(uint64_u *)v6 = sub_140324c10(v7, 0, 8) /* likely */;
                            }
                        continue_b29:
                            v8 = v3 + 1;
                            v2 = v2 + 64;
                            v3 = v8;
                        } while (v3 < (int32_t)a2->f0x8_32);
                    }
                    if ((int32_t)v1->f0x168_32 >= 1) {
                        v9 = 0;
                        v10 = 0;
                        do {
                            v11 = *(ptr_u *)(v9 + v1->f0x160_64 + 64);
                            if (v11 == NULL) goto continue_b56;
                            v12 = sub_1404a3010();
                            if (v12 != 0) {
                                v13 = (struct s_140588000_36 *)v11->f0x50_64;
                                if (v13 == NULL) goto continue_b56;
                                while ((uint64_t)v13 != v12) {
                                    v13 = (struct s_140588000_36 *)v13->f0x80_64;
                                    if (v13 == NULL) goto continue_b56;
                                }
                            }
                            if ((v11->f0x10_32 >> 9) & 1) goto continue_b56;
                            v14 = v11->f0x278_32;
                            if (sub_1404c2720(v11->f0x40_64) != 0) goto continue_b56;
                            v15 = v11->f0x200_8;
                            if (v15 == 27) goto continue_b56;
                            v16 = (uint8_t)v14 & 0x1f;
                            v17 = ashr32(v11->f0x1f0_32, v16);
                            v18 = (uint64_t)v15 * 48;
                            v19 = *(uint32_u *)(g_1422dc4e8 + v18);
                            v20 = *(uint32_u *)(g_1422dc4ec + v18);
                            v21 = ashr32(v11->f0x1f4_32, v16);
                            v22 = v11->f0x60_32 & 1;
                            v23 = v11->f0x158_32 - v14;
                            v24 = a2->f0x8_32;
                            v25 = v11->f0x26c_32 != -1 ? v22 : v22 | 8;
                            if (v24 < 1) {
                                v26 = 0;
                            } else {
                                v26 = a2->f0x0_64;
                                v27 = 0;
                                while (*(uint32_u *)v26 != (uint32_t)(v17 >= v19 ? v17 : v19) || *(uint32_u *)(v26 + 4) != (uint32_t)(v21 >= v20 ? v21 : v20) || *(uint32_u *)(v26 + 8) != v23 || *(uint32_u *)(v26 + 12) != v15 || ((v25 ^ *(uint32_u *)(v26 + 16)) & 0xfffffcff) != 0) {
                                    v28 = v27 + 1;
                                    if (v28 >= v24) {
                                        v26 = 0;
                                        break;
                                    }
                                    v26 = v26 + 64;
                                    v27 = v28;
                                }
                            }
                            v29 = v26 + 32;
                            v30 = *(uint32_u *)v29;
                            v31 = v26 + 36;
                            v32 = *(uint32_u *)v31;
                            v33 = v30 + 1;
                            *(uint32_u *)v29 = v33;
                            if (v33 <= v32) {
                                *(uint32_u *)(*(uint64_u *)(v26 + 24) + ((int64_t)v30 << 2)) = v10;
                            } else {
                                v34 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v32, 4);
                                *(uint32_u *)v31 = v34;
                                v35 = v26 + 24;
                                v36 = *(uint64_u *)v35;
                                if (v36 != 0 || (int32_t)v34 >= 1) {
                                    *(uint64_u *)v35 = sub_140324c10(v36, (uint32_t)(v34 << 2), 8) /* likely */;
                                    *(uint32_u *)(*(uint64_u *)(v26 + 24) + ((int64_t)v30 << 2)) = v10;
                                } else {
                                    *(uint32_u *)(*(uint64_u *)(v26 + 24) + ((int64_t)v30 << 2)) = v10;
                                }
                            }
                        continue_b56:
                            v37 = v10 + 1;
                            v9 = v9 + 120;
                            v10 = v37;
                        } while (v10 < (int32_t)v1->f0x168_32);
                        a1 = (struct s_140588000_0 *)shadow_0;
                    }
                }
            } else {
                v38 = sub_1402dbf50();
                v39 = *(uint32_u *)&g_1423c1718;
                local_48 = v38;
                local_40 = 0xffffffff;
                local_38 = v39 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                sub_140300bd0(&local_48);
                for (;;) {
                continue_b5:
                    v40 = local_40;
                    if (v40 < 0 || v40 >= *(int32_u *)&g_1424f1f68) break;
                    v41 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v40 << 3));
                    if ((v41->f0x10_64 & 0x1000000200) != 0x1000000000) {
                        sub_140300bd0(&local_48);
                    } else {
                        v42 = sub_1404a3010();
                        if (v42 != 0) {
                            v43 = (struct s_140588000_33 *)v41->f0x50_64;
                            if (v43 == NULL) {
                                sub_140300bd0(&local_48);
                                continue;
                            }
                            while ((uint64_t)v43 != v42) {
                                v43 = (struct s_140588000_33 *)v43->f0x80_64;
                                if (v43 == NULL) {
                                    sub_140300bd0(&local_48);
                                    goto continue_b5;
                                }
                            }
                        }
                        v44 = sub_1404a3010();
                        if (v44 != 0) {
                            v45 = (struct s_140588000_33 *)v41->f0x50_64;
                            if (v45 == NULL) {
                                v41 = NULL;
                            } else {
                                while ((uint64_t)v45 != v44) {
                                    v45 = (struct s_140588000_33 *)v45->f0x80_64;
                                    if (v45 == NULL) {
                                        v41 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                        v46 = v41->f0x278_32;
                        if (sub_1404c2720(v41->f0x40_64) != 0) {
                            sub_140300bd0(&local_48);
                        } else {
                            v47 = v41->f0x200_8;
                            if (v47 == 27) {
                                sub_140300bd0(&local_48);
                            } else {
                                v48 = (uint8_t)v46 & 0x1f;
                                v49 = ashr32(v41->f0x1f0_32, v48);
                                v50 = (uint64_t)v47 * 48;
                                v51 = *(uint32_u *)(g_1422dc4e8 + v50);
                                v52 = *(uint32_u *)(g_1422dc4ec + v50);
                                v53 = ashr32(v41->f0x1f4_32, v48);
                                v54 = v41->f0x60_32 & 1;
                                sub_140589690(a2, (uint32_t)(v49 >= v51 ? v49 : v51), (uint32_t)(v53 >= v52 ? v53 : v52), v41->f0x158_32 - v46, v47, v41->f0x26c_32 != -1 ? v54 : v54 | 8);
                                sub_140300bd0(&local_48);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1405885b0(a1, a2);
    a2->f0x14_32 = 0;
    a2->f0x10_32 = 0;
    return a1;
}
