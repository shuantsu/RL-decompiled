/* sub_140ba1a80 @ 0x140ba1a80
 * 710 bytes, 39 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1cab sub_1402d86e0
 *   0x140ba1d1f sub_14030ce40
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba1a80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba1a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45352];
    uint64_t f0xb128_64;
    uint32_t f0xb130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1a80_0) == 45364, "");

struct s_140ba1a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1a80_32) == 176, "");

struct s_140ba1a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1a80_33) == 76, "");

// 0x140ba1a80 sub_140ba1a80 (710 bytes)
// likely: that there is no result (heuristic)
void sub_140ba1a80(struct s_140ba1a80_0 *a1)
{
    void *v1, *v42;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v41;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v39, v43, v47, v49;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v38, v40, v46, v48;
    uint128_t v18, v19, v20;
    uint8_t v23;
    struct s_140ba1a80_32 *v44;
    struct s_140ba1a80_33 *v45;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)a1 + 0xb108;
    *(uint32_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[4] = 1;
    v2 = (uint64_t)a1 + 0xb118;
    *(uint64_u *)&local_b8[8] = v2;
    *(uint32_u *)local_a8 = 0xffffffff;
    *(uint64_u *)&local_a8[4] = 0;
    v3 = a1->f0xb130_32;
    if (v3 != 0) {
        v4 = a1->f0xb128_64;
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
                *(uint32_u *)local_b8 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_a8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_a8[4] = v3;
                    goto L_140ba1b5d;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_a8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_b8[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_a8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_a8[4] = v3;
        }
    }
L_140ba1b5d:
    *(ptr_u *)local_98 = v1;
    *(uint128_u *)&local_98[8] = *(uint128_u *)local_b8;
    v18 = *(uint128_u *)local_a8;
    *(uint128_u *)&local_98[24] = v18;
    v19 = *(uint128_u *)local_98;
    v20 = *(uint128_u *)&local_98[16];
    *(ptr_u *)&local_98[40] = v1;
    *(uint128_u *)local_68 = v19;
    *(uint128_u *)local_58 = v20;
    local_48 = insert128(*(uint128_u *)&local_98[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    v21 = a1->f0xb130_32;
    v22 = v21 >> 5;
    *(uint32_u *)local_b8 = v22;
    v23 = (uint32_t)v21 & 0x1f;
    *(uint32_u *)&local_b8[4] = shl32(1, v23);
    *(uint64_u *)&local_b8[8] = v2;
    v24 = shl32(0xffffffff, v23);
    *(uint32_u *)local_a8 = v24;
    *(uint32_u *)&local_a8[4] = v21;
    v25 = (uint32_t)v21 & 0xffffffe0;
    *(uint32_u *)&local_a8[8] = v25;
    if (v21 != v3) {
        v26 = a1->f0xb128_64;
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
                *(uint32_u *)local_b8 = v34;
                v35 = v33 + 32;
                *(uint32_u *)&local_a8[8] = v35;
                if (v34 > v28) {
                    *(uint32_u *)&local_a8[4] = v3;
                    goto L_140ba1c54;
                }
                v36 = *(uint32_u *)(v27 + ((int64_t)v32 << 2) + 4);
                *(uint32_u *)local_a8 = 0xffffffff;
                v32 = v34;
                v33 = v35;
            } while (v36 == 0);
            v30 = v36;
            v31 = v35;
        }
        v37 = ~(uint32_t)(v30 - 1) & (uint32_t)v30;
        *(uint32_u *)&local_b8[4] = v37;
        if (v37 != 0) {
            v38 = 31 - (uint32_t)(v37 == 0 ? (uint64_t)v37 : (uint64_t)(31 - clz32(v37)));
        } else {
            v38 = 32;
        }
        v39 = v31 - v38 + 31;
        *(uint32_u *)&local_a8[4] = v39;
        if (v39 > v3) {
            *(uint32_u *)&local_a8[4] = v3;
        }
    }
L_140ba1c54:
    *(uint128_u *)&local_98[8] = *(uint128_u *)local_b8;
    *(uint128_u *)&local_98[24] = *(uint128_u *)local_a8;
    v40 = *(uint32_u *)&local_98[28];
    v41 = *(uint64_u *)&local_98[16];
    for (;;) {
        v42 = *(ptr_u *)local_68;
        v43 = *(uint32_u *)&local_58[12];
        if ((uint32_t)v43 == v40 && *(uint64_u *)local_58 == v41 && v42 == v1) break;
        v44 = *(ptr_u *)(*(uint64_u *)v42 + (int64_t)v43 * 24 + 8);
        if (v44 != NULL) {
            v44->f0xa8_64 = 0;
        }
        *(uint32_u *)&local_58[8] = *(uint32_u *)&local_58[8] & ~*(uint32_u *)&local_68[12];
        sub_1402d86e0(&local_68[8]);
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v45 = (struct s_140ba1a80_33 *)local_38;
    v46 = v45->f0x8_32 - v45->f0x34_32;
    if (v46 < 4) {
        v47 = 1;
    } else {
        v48 = v46 >> 1;
        v47 = (uint32_t)1 << ((uint8_t)((32 - clz32(v48 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v48 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v46 < 1) {
        return;
    }
    v49 = v45->f0x48_32;
    if (v49 != 0) {
        if (v49 >= v47 && v49 <= v47) {
            return;
        }
    }
    v45->f0x48_32 = v47;
    sub_14030ce40(v45);
    return;
}
