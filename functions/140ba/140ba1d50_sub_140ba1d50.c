/* sub_140ba1d50 @ 0x140ba1d50
 * 769 bytes, 45 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1d83 sub_140ba1a80
 *   0x140ba1f8f sub_1402d86e0
 *   0x140ba201d sub_14030ce40
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba1d50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba1d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_140ba1a80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1d50_0) == 216, "");

struct s_140ba1a80_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba1d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45352];
    uint64_t f0xb128_64;
    uint32_t f0xb130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1d50_32) == 45364, "");

struct s_140ba1d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1d50_33) == 176, "");

struct s_140ba1d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1d50_34) == 76, "");

// 0x140ba1d50 sub_140ba1d50 (769 bytes)
// likely: that there is no result (heuristic)
void sub_140ba1d50(struct s_140ba1d50_0 *a1)
{
    struct s_140ba1a80_0 *v1;
    void *v2, *v3, *v5, *v43;
    struct s_140ba1d50_32 *v4;
    uint64_t v6, v8, v9, v12, v30, v31, v34;
    int32_t v7, v10, v14, v16, v21, v26, v27, v32, v35, v36, v40, v42, v44, v48, v50;
    uint32_t v11, v13, v15, v17, v18, v19, v20, v28, v29, v33, v37, v38, v39, v41, v47, v49;
    uint128_t v22, v23, v24, v25;
    struct s_140ba1d50_33 *v45;
    struct s_140ba1d50_34 *v46;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[40];
    uint8_t local_40[16];

    v1 = (struct s_140ba1a80_0 *)a1->f0xd0_64;
    if (v1 != NULL) {
        sub_140ba1a80(v1);
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = v2 + ((int64_t)(int32_t)a1->f0xc8_32 << 3);
    if (v2 == v3) {
        return;
    }
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b40;
        v5 = (void *)v4 + 0xb108;
        *(uint32_u *)local_e8 = 0;
        *(uint32_u *)&local_e8[4] = 1;
        v6 = (uint64_t)v4 + 0xb118;
        *(uint64_u *)&local_e8[8] = v6;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint64_u *)&local_d8[4] = 0;
        v7 = v4->f0xb130_32;
        if (v7 != 0) {
            v8 = v4->f0xb128_64;
            v9 = (v8 == 0 ? v6 : 0) | v8;
            v10 = (v7 - 1) / 32;
            v11 = *(uint32_u *)v9;
            if (v11 != 0) {
                v12 = v11;
                v13 = 0;
            } else {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = v14 + 1;
                    *(uint32_u *)local_e8 = v16;
                    v17 = v15 + 32;
                    *(uint32_u *)&local_d8[8] = v17;
                    if (v16 > v10) {
                        *(uint32_u *)&local_d8[4] = v7;
                        goto L_140ba1e75;
                    }
                    v18 = *(uint32_u *)(v9 + ((int64_t)v14 << 2) + 4);
                    *(uint32_u *)local_d8 = 0xffffffff;
                    v14 = v16;
                    v15 = v17;
                } while (v18 == 0);
                v12 = v18;
                v13 = v17;
            }
            v19 = ~(uint32_t)(v12 - 1) & (uint32_t)v12;
            *(uint32_u *)&local_e8[4] = v19;
            if (v19 != 0) {
                v20 = 31 - (uint32_t)(v19 == 0 ? (uint64_t)v19 : (uint64_t)(31 - clz32(v19)));
            } else {
                v20 = 32;
            }
            v21 = v13 - v20 + 31;
            *(uint32_u *)&local_d8[4] = v21;
            if (v21 > v7) {
                *(uint32_u *)&local_d8[4] = v7;
            }
        }
    L_140ba1e75:
        *(ptr_u *)local_88 = v5;
        *(uint128_u *)&local_88[8] = *(uint128_u *)local_e8;
        v22 = *(uint128_u *)local_d8;
        *(uint128_u *)&local_88[24] = v22;
        v23 = *(uint128_u *)local_88;
        v24 = *(uint128_u *)&local_88[16];
        *(ptr_u *)&local_40[8] = v5;
        *(uint128_u *)local_c8 = v23;
        *(uint128_u *)local_b8 = v24;
        v25 = insert128(*(uint128_u *)local_40, (uint64_t)v_shuffle64x2(v22, v22, 1, 3), 0, 64);
        *(uint128_u *)local_40 = v25;
        local_a8 = v25;
        local_98 = (uint64_t)v5;
        *(uint64_u *)local_90 = 0;
        v26 = v4->f0xb130_32;
        v27 = v26 >> 5;
        v28 = (uint32_t)v26 & 0xffffffe0;
        if (v26 == v7) {
            v29 = v26;
        } else {
            v30 = v4->f0xb128_64;
            v31 = (v30 == 0 ? v6 : 0) | v30;
            v32 = (v7 - 1) / 32;
            v33 = ((uint32_t)0xffffffff << ((uint8_t)v26 & 0x1f)) & *(uint32_u *)(v31 + ((int64_t)v27 << 2));
            if (v33 != 0) {
                v34 = v33;
            } else {
                v35 = v27;
                do {
                    v36 = v35 + 1;
                    v28 = v28 + 32;
                    if (v36 > v32) {
                        v29 = v7;
                        goto L_b24;
                    }
                    v37 = *(uint32_u *)(v31 + ((int64_t)v35 << 2) + 4);
                    v35 = v36;
                } while (v37 == 0);
                v34 = v37;
            }
            v38 = ~(uint32_t)(v34 - 1) & (uint32_t)v34;
            if (v38 != 0) {
                v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
                v40 = v28 - v39 + 31;
                v29 = v40 > v7 ? v7 : v40;
            } else {
                v41 = 32;
                v42 = v28 - v41 + 31;
                v29 = v42 > v7 ? v7 : v42;
            }
        }
        for (;;) {
        L_b24:
            v43 = *(ptr_u *)local_c8;
            v44 = *(uint32_u *)&local_b8[12];
            if ((uint32_t)v44 == v29 && *(uint64_u *)local_b8 == v6 && v43 == v5) break;
            v45 = *(ptr_u *)(*(uint64_u *)v43 + (int64_t)v44 * 24 + 8);
            if (v45 != NULL) {
                v45->f0xa8_64 = 0;
            }
            *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_b8[8] & ~*(uint32_u *)&local_c8[12];
            sub_1402d86e0(&local_c8[8]);
        }
        if (*(uint32_u *)local_90 == 0 || *(uint32_u *)&local_90[4] == 0) goto continue_b40;
        v46 = (struct s_140ba1d50_34 *)local_98;
        v47 = v46->f0x8_32 - v46->f0x34_32;
        if (v47 < 4) {
            v48 = 1;
        } else {
            v49 = v47 >> 1;
            v48 = (uint32_t)1 << ((uint8_t)((32 - clz32(v49 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v49 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v47 < 1) goto continue_b40;
        v50 = v46->f0x48_32;
        if (v50 != 0) {
            if (v50 >= v48 && v50 <= v48) goto continue_b40;
        }
        v46->f0x48_32 = v48;
        sub_14030ce40(v46);
    continue_b40:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
