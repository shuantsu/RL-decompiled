/* sub_140bc2470 @ 0x140bc2470
 * 1230 bytes, 60 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc24d6 sub_140bc8a90
 *   0x140bc24ee sub_140bc8a90
 *   0x140bc250b sub_14030d470
 *   0x140bc27a6 sub_140bbf2c0
 *   0x140bc27b7 sub_1402d86e0
 *   0x140bc2831 sub_140bc73b0
 *   0x140bc2858 sub_140324c10
 *   0x140bc288b sub_140324c10
 *   0x140bc28b8 sub_1402dae00
 *   0x140bc2917 sub_140bcb440
 * structure: 32 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc2470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc2470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* struct s_140bc8a90_0 * */
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2470_1) == 228, "");

struct s_140bc2470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2470_0) == 228, "");

struct s_140bc8a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc2470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2470_32) == 76, "");

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc2470 sub_140bc2470 (1230 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2470(struct s_140bc2470_0 *a1, struct s_140bc2470_1 *a2)
{
    void *v1, *v2, *v3, *v46, *v49;
    int32_t v4, v7, v11, v13, v18, v22, v23, v29, v33, v35, v40, v47, v50, v54, v56, v59, v60, v61, v63,
        v64;
    uint64_t v5, v6, v9, v27, v28, v31, v45, v48, v57, v58, v62;
    uint32_t v8, v10, v12, v14, v15, v16, v17, v25, v26, v30, v32, v34, v36, v37, v38, v39, v44, v53,
        v55;
    uint128_t v19, v20, v21, v41, v42, v43;
    uint8_t v24;
    int64_t v51;
    struct s_140bc2470_32 *v52;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    local_f8 = (uint64_t)a1 + 200;
    local_f0 = a1->f0xe0_32;
    local_e8 = (uint64_t)a1;
    if ((int32_t)a2->f0x90_32 >= 1) {
        do {
            sub_140bc8a90(*(uint64_u *)a2->f0x88_64, a2->f0x80_64, &local_f8);
        } while ((int32_t)a2->f0x90_32 > 0);
    }
    sub_140bc8a90(a2, 0, &local_f8);
    v1 = (void *)a2->f0x70_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x78_32 << 3);
    while (v1 != v2) {
        sub_14030d470((void *)a1 + 104, *(uint64_u *)v1);
        v1 = v1 + 8;
    }
    *(uint32_u *)local_128 = 0;
    *(uint32_u *)&local_128[4] = 1;
    v3 = (void *)a2 + 168;
    *(ptr_u *)&local_128[8] = v3;
    *(uint32_u *)local_118 = 0xffffffff;
    *(uint64_u *)&local_118[4] = 0;
    v4 = a2->f0xc0_32;
    if (v4 != 0) {
        v5 = a2->f0xb8_64;
        v6 = (v5 == 0 ? (uint64_t)v3 : 0) | v5;
        v7 = (v4 - 1) / 32;
        v8 = *(uint32_u *)v6;
        if (v8 != 0) {
            v9 = v8;
            v10 = 0;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v13 = v11 + 1;
                *(uint32_u *)local_128 = v13;
                v14 = v12 + 32;
                *(uint32_u *)&local_118[8] = v14;
                if (v13 > v7) {
                    *(uint32_u *)&local_118[4] = v4;
                    goto L_140bc25e4;
                }
                v15 = *(uint32_u *)(v6 + ((int64_t)v11 << 2) + 4);
                *(uint32_u *)local_118 = 0xffffffff;
                v11 = v13;
                v12 = v14;
            } while (v15 == 0);
            v9 = v15;
            v10 = v14;
        }
        v16 = ~(uint32_t)(v9 - 1) & (uint32_t)v9;
        *(uint32_u *)&local_128[4] = v16;
        if (v16 != 0) {
            v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)v16 : (uint64_t)(31 - clz32(v16)));
        } else {
            v17 = 32;
        }
        v18 = v10 - v17 + 31;
        *(uint32_u *)&local_118[4] = v18;
        if (v18 > v4) {
            *(uint32_u *)&local_118[4] = v4;
        }
    }
L_140bc25e4:
    *(ptr_u *)local_e0 = (void *)a2 + 152;
    *(uint128_u *)&local_e0[8] = *(uint128_u *)local_128;
    v19 = *(uint128_u *)local_118;
    *(uint128_u *)&local_e0[24] = v19;
    v20 = *(uint128_u *)local_e0;
    v21 = *(uint128_u *)&local_e0[16];
    *(ptr_u *)&local_e0[40] = (void *)a2 + 152;
    *(uint128_u *)local_a8 = v20;
    *(uint128_u *)local_98 = v21;
    local_88 = insert128(*(uint128_u *)&local_e0[32], (uint64_t)v_shuffle64x2(v19, v19, 1, 3), 0, 64);
    local_78 = (uint64_t)&a2->f0x98_64;
    *(uint64_u *)local_70 = 0;
    v22 = a2->f0xc0_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_128 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_128[4] = shl32(1, v24);
    *(ptr_u *)&local_128[8] = v3;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_118 = v25;
    *(uint32_u *)&local_118[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_118[8] = v26;
    if (v22 != v4) {
        v27 = a2->f0xb8_64;
        v28 = (v27 == 0 ? (uint64_t)v3 : 0) | v27;
        v29 = (v4 - 1) / 32;
        v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
        if (v30 != 0) {
            v31 = v30;
            v32 = v26;
        } else {
            v33 = v23;
            v34 = v26;
            do {
                v35 = v33 + 1;
                *(uint32_u *)local_128 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_118[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_118[4] = v4;
                    goto L_b25;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_118 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_128[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_118[4] = v40;
        if (v40 > v4) {
            *(uint32_u *)&local_118[4] = v4;
        }
    L_b25:;
    }
    *(ptr_u *)local_e0 = (void *)a2 + 152;
    *(uint128_u *)&local_e0[8] = *(uint128_u *)local_128;
    v41 = *(uint128_u *)local_118;
    *(uint128_u *)&local_e0[24] = v41;
    v42 = *(uint128_u *)local_e0;
    v43 = *(uint128_u *)&local_e0[16];
    *(ptr_u *)&local_108[8] = (void *)a2 + 152;
    local_68 = v42;
    local_58 = v43;
    local_48 = insert128(*(uint128_u *)local_108, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    local_38 = (uint64_t)&a2->f0x98_64;
    local_30 = 0;
    v44 = *(uint32_u *)&local_e0[28];
    v45 = *(uint64_u *)&local_e0[16];
    for (;;) {
        v46 = *(ptr_u *)local_a8;
        v47 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v47 == v44 && *(uint64_u *)local_98 == v45 && (void *)v46 == &a2->f0x98_64) break;
        v48 = *(uint64_u *)v46 + (int64_t)v47 * 88;
        v49 = (void *)(v48 + 8);
        v50 = *(uint32_u *)(v48 + 72);
        if (v50 < 1) {
            sub_140bbf2c0(local_f8, *(uint64_u *)v48 + 184, v49, local_f0);
        } else {
            v51 = 0;
            while (*(uint64_u *)(v49 + (v51 << 3)) != 0) {
                v51 = v51 + 1;
                if (v51 >= v50) {
                    sub_140bbf2c0(local_f8, *(uint64_u *)v48 + 184, v49, local_f0);
                    break;
                }
            }
        }
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v52 = (struct s_140bc2470_32 *)local_78;
        v53 = v52->f0x8_32 - v52->f0x34_32;
        if (v53 < 4) {
            v54 = 1;
        } else {
            v55 = v53 >> 1;
            v54 = (uint32_t)1 << ((uint8_t)((32 - clz32(v55 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v55 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v53 >= 1) {
            v56 = v52->f0x48_32;
            if (v56 != 0) {
                if (v56 >= v54 && v56 <= v54) goto L_b44;
            }
            v52->f0x48_32 = v54;
            sub_140bc73b0(v52);
        }
    }
L_b44:
    a2->f0x78_32 = 0;
    if (a2->f0x7c_32 != 0) {
        a2->f0x7c_32 = 0;
        v57 = a2->f0x70_64;
        if (v57 != 0) {
            a2->f0x70_64 = sub_140324c10(v57, 0, 8) /* likely */;
        }
    }
    a2->f0xa0_32 = 0;
    if (a2->f0xa4_32 != 0) {
        a2->f0xa4_32 = 0;
        v58 = a2->f0x98_64;
        if (v58 != 0) {
            a2->f0x98_64 = sub_140324c10(v58, 0, 8) /* likely */;
        }
    }
    a2->f0xc8_64 = 0;
    a2->f0xc0_32 = 0;
    if (a2->f0xc4_32 != 0) {
        a2->f0xc4_32 = 0;
        sub_1402dae00(v3, 0);
    }
    v59 = a2->f0xe0_32;
    if (v59 != 0 && v59 >= 1) {
        v60 = v59;
        v61 = 0;
        do {
            v62 = a2->f0xd8_64;
            *(uint32_u *)(((v62 == 0 ? (uint64_t)a2 + 208 : 0) | v62) + ((((int64_t)v60 - 1) & v61) << 2)) = 0xffffffff;
            v63 = v61 + 1;
            v64 = a2->f0xe0_32;
            v60 = v64;
            v61 = v63;
        } while (v61 < v60);
    }
    sub_140bcb440(local_e8);
    return;
}
