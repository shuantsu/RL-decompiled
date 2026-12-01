/* sub_140f02e60 @ 0x140f02e60
 * 624 bytes, 28 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f03088 sub_1402d86e0
 *   0x140f030ab sub_1409afae0
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f02e60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f02e60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f02e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02e60_0) == 156, "");

struct s_140f02e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02e60_32) == 56, "");

// 0x140f02e60 sub_140f02e60 (624 bytes)
// likely: the result (heuristic)
int32_t sub_140f02e60(struct s_140f02e60_0 *a1)
{
    void *v1, *v44;
    uint64_t v2, v4, v5, v8, v26, v27, v30, v42, v46;
    int32_t v3, v6, v10, v12, v17, v21, v22, v28, v32, v34, v40, v45;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v24, v25, v29, v31, v33, v35, v36, v37, v39, v41, v43;
    uint128_t v18, v19, v20;
    uint8_t v23;
    bool v38;
    struct s_140f02e60_32 *v47;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a1 + 112;
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)&local_98[4] = 1;
    v2 = (uint64_t)a1 + 128;
    *(uint64_u *)&local_98[8] = v2;
    *(uint32_u *)local_88 = 0xffffffff;
    *(uint64_u *)&local_88[4] = 0;
    v3 = a1->f0x98_32;
    if (v3 != 0) {
        v4 = a1->f0x90_64;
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
                *(uint32_u *)local_98 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_88[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_88[4] = v3;
                    goto L_140f02f31;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_88 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_98[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? v8 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_88[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_88[4] = v3;
        }
    }
L_140f02f31:
    *(ptr_u *)local_78 = v1;
    *(uint128_u *)&local_78[8] = *(uint128_u *)local_98;
    v18 = *(uint128_u *)local_88;
    *(uint128_u *)&local_78[24] = v18;
    v19 = *(uint128_u *)local_78;
    v20 = *(uint128_u *)&local_78[16];
    *(ptr_u *)&local_78[40] = v1;
    *(uint128_u *)local_48 = v19;
    *(uint128_u *)local_38 = v20;
    local_28 = insert128(*(uint128_u *)&local_78[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    v21 = a1->f0x98_32;
    v22 = v21 >> 5;
    *(uint32_u *)local_98 = v22;
    v23 = (uint32_t)v21 & 0x1f;
    *(uint32_u *)&local_98[4] = shl32(1, v23);
    *(uint64_u *)&local_98[8] = v2;
    v24 = shl32(0xffffffff, v23);
    *(uint32_u *)local_88 = v24;
    *(uint32_u *)&local_88[4] = v21;
    v25 = (uint32_t)v21 & 0xffffffe0;
    *(uint32_u *)&local_88[8] = v25;
    if (v21 != v3) {
        v26 = a1->f0x90_64;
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
                *(uint32_u *)local_98 = v34;
                v35 = v33 + 32;
                *(uint32_u *)&local_88[8] = v35;
                if (v34 > v28) {
                    *(uint32_u *)&local_88[4] = v3;
                    goto L_b19;
                }
                v36 = *(uint32_u *)(v27 + ((int64_t)v32 << 2) + 4);
                *(uint32_u *)local_88 = 0xffffffff;
                v32 = v34;
                v33 = v35;
            } while (v36 == 0);
            v30 = v36;
            v31 = v35;
        }
        v37 = ~(uint32_t)(v30 - 1) & (uint32_t)v30;
        *(uint32_u *)&local_98[4] = v37;
        v38 = v37 == 0;
        if (v38) {
            v39 = 32;
        } else {
            v39 = 31 - (uint32_t)(v38 ? (uint64_t)v37 : (uint64_t)(31 - clz32(v37)));
        }
        v40 = v31 - v39 + 31;
        *(uint32_u *)&local_88[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_88[4] = v3;
        }
    }
L_b19:
    *(uint128_u *)&local_78[8] = *(uint128_u *)local_98;
    *(uint128_u *)&local_78[24] = *(uint128_u *)local_88;
    v41 = *(uint32_u *)&local_78[28];
    v42 = *(uint64_u *)&local_78[16];
    v43 = 0;
    for (;;) {
        v44 = *(ptr_u *)local_48;
        v45 = *(uint32_u *)&local_38[12];
        if ((uint32_t)v45 == v41 && *(uint64_u *)local_38 == v42 && v44 == v1) break;
        v46 = (int64_t)v45 * 96 + *(uint64_u *)v44;
        v43 = v43 + (*(uint32_u *)(v46 + 16) - *(uint32_u *)(v46 + 60));
        *(uint32_u *)&local_38[8] = *(uint32_u *)&local_38[8] & ~*(uint32_u *)&local_48[12];
        sub_1402d86e0(&local_48[8]);
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v47 = (struct s_140f02e60_32 *)local_18;
        sub_1409afae0(v47, v47->f0x8_32 - v47->f0x34_32, 1);
    }
    return v43;
}
