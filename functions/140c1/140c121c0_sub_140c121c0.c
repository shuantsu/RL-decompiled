/* sub_140c121c0 @ 0x140c121c0
 * 989 bytes, 52 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12459 memmove (import)
 *   0x140c12494 sub_140324820
 *   0x140c124a6 sub_1417096b8
 *   0x140c124d7 sub_1402d86e0
 *   0x140c124fd sub_140c131e0
 *   0x140c12508 sub_140c187b0
 *   0x140c12567 sub_140c12ce0
 * structure: 28 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140c121c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c121c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c121c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_0) == 148, "");

struct s_140c121c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_32) == 76, "");

struct s_140c121c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140c121c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_33) == 128, "");

struct s_140c121c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_34) == 16, "");

struct s_140c121c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_35) == 56, "");

struct s_140c121c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c121c0_36) == 224, "");

// 0x140c121c0 sub_140c121c0 (989 bytes)
// likely: that there is no result (heuristic)
void sub_140c121c0(struct s_140c121c0_0 *a1)
{
    struct s_140c121c0_32 *v1;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v44, v51, v54, v57, v62;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v40, v42, v45, v47, v50, v52, v53, v55, v59,
        v60, v61, v63, v64;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v39, v49;
    uint128_t v18, v19, v20;
    uint8_t v23;
    bool v38;
    void *v41, *v46;
    struct s_140c121c0_33 *v43;
    int64_t v48;
    struct s_140c121c0_34 *v56;
    struct s_140c121c0_35 *v58;
    struct s_140c121c0_36 *v65;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 104;
    shadow_2 = (uint64_t)v1;
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[4] = 1;
    v2 = (uint64_t)a1 + 120;
    *(uint64_u *)&local_c8[8] = v2;
    *(uint32_u *)local_b8 = 0xffffffff;
    *(uint64_u *)&local_b8[4] = 0;
    v3 = a1->f0x90_32;
    if (v3 != 0) {
        v4 = a1->f0x88_64;
        v5 = (v4 == 0 ? v2 : 0) | v4;
        v6 = (v3 - 1) / 32;
        v7 = *(uint32_u *)v5;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                *(uint32_u *)local_c8 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_b8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_b8[4] = v3;
                    goto L_140c1228e;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_b8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_c8[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_b8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_b8[4] = v3;
        }
    }
L_140c1228e:
    *(ptr_u *)local_a8 = v1;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)local_c8;
    v18 = *(uint128_u *)local_b8;
    *(uint128_u *)&local_a8[24] = v18;
    v19 = *(uint128_u *)local_a8;
    v20 = *(uint128_u *)&local_a8[16];
    *(ptr_u *)&local_a8[40] = v1;
    *(uint128_u *)local_78 = v19;
    *(uint128_u *)local_68 = v20;
    local_58 = insert128(*(uint128_u *)&local_a8[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    local_48 = (uint64_t)v1;
    *(uint64_u *)local_40 = 0;
    v21 = a1->f0x90_32;
    v22 = v21 >> 5;
    *(uint32_u *)local_c8 = v22;
    v23 = (uint32_t)v21 & 0x1f;
    *(uint32_u *)&local_c8[4] = shl32(1, v23);
    *(uint64_u *)&local_c8[8] = v2;
    v24 = shl32(0xffffffff, v23);
    *(uint32_u *)local_b8 = v24;
    *(uint32_u *)&local_b8[4] = v21;
    v25 = (uint32_t)v21 & 0xffffffe0;
    *(uint32_u *)&local_b8[8] = v25;
    if (v21 != v3) {
        v26 = a1->f0x88_64;
        v27 = (v26 == 0 ? v2 : 0) | v26;
        v28 = (v3 - 1) / 32;
        v29 = v24 & *(uint32_u *)(v27 + ((int64_t)v22 << 2));
        if (v29 != 0) {
            v30 = v29;
            v31 = v25;
        } else {
            v32 = v22;
            v33 = v25;
            do {
                v34 = v32 + 1;
                *(uint32_u *)local_c8 = v34;
                v35 = v33 + 32;
                *(uint32_u *)&local_b8[8] = v35;
                if (v34 > v28) {
                    *(uint32_u *)&local_b8[4] = v3;
                    goto L_b19;
                }
                v36 = *(uint32_u *)(v27 + ((int64_t)v32 << 2) + 4);
                *(uint32_u *)local_b8 = 0xffffffff;
                v32 = v34;
                v33 = v35;
            } while (v36 == 0);
            v30 = v36;
            v31 = v35;
        }
        v37 = ~(uint32_t)(v30 - 1) & (uint32_t)v30;
        *(uint32_u *)&local_c8[4] = v37;
        v38 = v37 == 0;
        if (v38) {
            v39 = 32;
        } else {
            v39 = 31 - (uint32_t)(v38 ? (uint64_t)v37 : (uint64_t)(31 - clz32(v37)));
        }
        v40 = v31 - v39 + 31;
        *(uint32_u *)&local_b8[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_b8[4] = v3;
        }
    }
L_b19:
    *(uint128_u *)&local_a8[8] = *(uint128_u *)local_c8;
    *(uint128_u *)&local_a8[24] = *(uint128_u *)local_b8;
    for (;;) {
        v41 = *(ptr_u *)local_78;
        v42 = *(uint32_u *)&local_68[12];
        if ((uint32_t)v42 == *(uint32_u *)&local_a8[28] && *(uint64_u *)local_68 == *(uint64_u *)&local_a8[16] && v41 == v1) break;
        v43 = *(ptr_u *)((int64_t)v42 * 96 + *(uint64_u *)v41 + 32);
        if (v43 == NULL) goto continue_b43;
        v44 = v43->f0x78_64;
        if (v44 != 0) {
            v45 = *(uint32_u *)&g_1424f2068;
            if (v45 >= 1) {
                v46 = *(ptr_u *)&g_1424f2060;
                v47 = 0;
                v48 = 0;
                v49 = *(uint64_u *)v46 != v44;
                v50 = 0;
                do {
                    v51 = v47;
                    v52 = v47 + 1;
                    v48 = v48 + 1;
                    if (v52 >= v45) {
                        v53 = v52;
                    } else {
                        v54 = v43->f0x78_64;
                        v53 = v52;
                        while (v49 == (*(uint64_u *)(v46 + (v48 << 3)) != v54)) {
                            v53 = v53 + 1;
                            v48 = v48 + 1;
                            if (v48 >= v45) break;
                        }
                    }
                    v55 = v53 - v47;
                    if (v49 == 0) goto continue_b35;
                    if (v50 != v47) {
                        memmove(v46 + ((int64_t)v50 << 3), v46 + (v51 << 3), (int64_t)v55 << 3, v51) /* likely */;
                        v46 = *(ptr_u *)&g_1424f2060;
                    }
                    v50 = v50 + v55;
                continue_b35:
                    v47 = v53;
                    v49 = v49 ^ 1;
                } while (v47 < v45);
                *(uint32_u *)&g_1424f2068 = v50;
                v1 = (struct s_140c121c0_32 *)shadow_2;
            }
            v56 = (struct s_140c121c0_34 *)v43->f0x78_64;
            if (v56 != NULL) {
                v56->f0x8_64 = 0;
                v57 = v56->f0x0_64;
                if (v57 != 0) {
                    sub_140324820(v57) /* likely */;
                    v56->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            v43->f0x78_64 = 0;
        }
        shadow_1 = 0;
        v43->f0x68_64 = shadow_1;
        v43->f0x60_64 = 0;
    continue_b43:
        *(uint32_u *)&local_68[8] = *(uint32_u *)&local_68[8] & ~*(uint32_u *)&local_78[12];
        sub_1402d86e0(&local_78[8]);
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v58 = (struct s_140c121c0_35 *)local_48;
        sub_140c131e0(v58, v58->f0x8_32 - v58->f0x34_32, 1);
    }
    sub_140c187b0(v1, 0);
    v59 = v1->f0x48_32;
    if (v59 != 0) {
        if (v59 >= 1) {
            v60 = v59;
            v61 = 0;
            do {
                v62 = v1->f0x40_64;
                *(uint32_u *)(((v62 == 0 ? (uint64_t)v1 + 56 : 0) | v62) + ((((int64_t)v60 - 1) & v61) << 2)) = 0xffffffff;
                v63 = v61 + 1;
                v64 = v1->f0x48_32;
                v60 = v64;
                v61 = v63;
            } while (v61 < v60);
        }
    }
    v65 = (struct s_140c121c0_36 *)shadow_0;
    sub_140c12ce0(v65);
    v65->f0xd8_64 = 0;
    v65->f0xd0_64 = 0;
    return;
}
