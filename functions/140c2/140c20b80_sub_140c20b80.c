/* sub_140c20b80 @ 0x140c20b80
 * 656 bytes, 28 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20dbc sub_1402d86e0
 *   0x140c20de1 sub_1403340c0
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c20b80(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032f2c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c20b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20b80_0) == 44, "");

struct s_140c20b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20b80_32) == 56, "");

// 0x140c20b80 sub_140c20b80 (656 bytes)
// likely: the result (heuristic)
int32_t sub_140c20b80(struct s_140c20b80_0 *a1, float a2, float a3)
{
    uint64_t v1, v3, v4, v7, v25, v26, v29, v41, v42;
    int32_t v2, v5, v9, v11, v16, v20, v21, v27, v31, v33, v39, v44;
    uint32_t v6, v8, v10, v12, v13, v14, v15, v23, v24, v28, v30, v32, v34, v35, v36, v38, v40, v45;
    uint128_t v17, v18, v19;
    uint8_t v22;
    bool v37;
    void *v43;
    struct s_140c20b80_32 *v46;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_48;
    uint8_t local_40[8];

    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[4] = 1;
    v1 = (uint64_t)a1 + 16;
    *(uint64_u *)&local_c8[8] = v1;
    *(uint32_u *)local_b8 = 0xffffffff;
    *(uint64_u *)&local_b8[4] = 0;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        v3 = a1->f0x20_64;
        v4 = (v3 == 0 ? v1 : 0) | v3;
        v5 = (v2 - 1) / 32;
        v6 = *(uint32_u *)v4;
        if (v6 != 0) {
            v7 = v6;
            v8 = 0;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = v9 + 1;
                *(uint32_u *)local_c8 = v11;
                v12 = v10 + 32;
                *(uint32_u *)&local_b8[8] = v12;
                if (v11 > v5) {
                    *(uint32_u *)&local_b8[4] = v2;
                    goto L_140c20c61;
                }
                v13 = *(uint32_u *)(v4 + ((int64_t)v9 << 2) + 4);
                *(uint32_u *)local_b8 = 0xffffffff;
                v9 = v11;
                v10 = v12;
            } while (v13 == 0);
            v7 = v13;
            v8 = v12;
        }
        v14 = ~(uint32_t)(v7 - 1) & (uint32_t)v7;
        *(uint32_u *)&local_c8[4] = v14;
        if (v14 != 0) {
            v15 = 31 - (uint32_t)(v14 == 0 ? v7 : (uint64_t)(31 - clz32(v14)));
        } else {
            v15 = 32;
        }
        v16 = v8 - v15 + 31;
        *(uint32_u *)&local_b8[4] = v16;
        if (v16 > v2) {
            *(uint32_u *)&local_b8[4] = v2;
        }
    }
L_140c20c61:
    *(ptr_u *)local_a8 = a1;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)local_c8;
    v17 = *(uint128_u *)local_b8;
    *(uint128_u *)&local_a8[24] = v17;
    v18 = *(uint128_u *)local_a8;
    v19 = *(uint128_u *)&local_a8[16];
    *(ptr_u *)&local_a8[40] = a1;
    *(uint128_u *)local_78 = v18;
    *(uint128_u *)local_68 = v19;
    local_58 = insert128(*(uint128_u *)&local_a8[32], (uint64_t)v_shuffle64x2(v17, v17, 1, 3), 0, 64);
    local_48 = (uint64_t)a1;
    *(uint64_u *)local_40 = 0;
    v20 = a1->f0x28_32;
    v21 = v20 >> 5;
    *(uint32_u *)local_c8 = v21;
    v22 = (uint32_t)v20 & 0x1f;
    *(uint32_u *)&local_c8[4] = shl32(1, v22);
    *(uint64_u *)&local_c8[8] = v1;
    v23 = shl32(0xffffffff, v22);
    *(uint32_u *)local_b8 = v23;
    *(uint32_u *)&local_b8[4] = v20;
    v24 = (uint32_t)v20 & 0xffffffe0;
    *(uint32_u *)&local_b8[8] = v24;
    if (v20 != v2) {
        v25 = a1->f0x20_64;
        v26 = (v25 == 0 ? v1 : 0) | v25;
        v27 = (v2 - 1) / 32;
        v28 = v23 & *(uint32_u *)(v26 + ((int64_t)v21 << 2));
        if (v28 != 0) {
            v29 = v28;
            v30 = v24;
        } else {
            v31 = v21;
            v32 = v24;
            do {
                v33 = v31 + 1;
                *(uint32_u *)local_c8 = v33;
                v34 = v32 + 32;
                *(uint32_u *)&local_b8[8] = v34;
                if (v33 > v27) {
                    *(uint32_u *)&local_b8[4] = v2;
                    goto L_b19;
                }
                v35 = *(uint32_u *)(v26 + ((int64_t)v31 << 2) + 4);
                *(uint32_u *)local_b8 = 0xffffffff;
                v31 = v33;
                v32 = v34;
            } while (v35 == 0);
            v29 = v35;
            v30 = v34;
        }
        v36 = ~(uint32_t)(v29 - 1) & (uint32_t)v29;
        *(uint32_u *)&local_c8[4] = v36;
        v37 = v36 == 0;
        if (v37) {
            v38 = 32;
        } else {
            v38 = 31 - (uint32_t)(v37 ? (uint64_t)v36 : (uint64_t)(31 - clz32(v36)));
        }
        v39 = v30 - v38 + 31;
        *(uint32_u *)&local_b8[4] = v39;
        if (v39 > v2) {
            *(uint32_u *)&local_b8[4] = v2;
        }
    }
L_b19:
    *(uint128_u *)&local_a8[8] = *(uint128_u *)local_c8;
    *(uint128_u *)&local_a8[24] = *(uint128_u *)local_b8;
    v40 = *(uint32_u *)&local_a8[28];
    v41 = *(uint64_u *)&local_a8[16];
    v42 = 0;
    for (;;) {
        v43 = *(ptr_u *)local_78;
        v44 = *(uint32_u *)&local_68[12];
        if ((uint32_t)v44 == v40 && *(uint64_u *)local_68 == v41 && v43 == a1) break;
        v45 = !(a2 > a3 + *(float_u *)(((int64_t)v44 << 5) + *(uint64_u *)v43 + 20)) ? (uint32_t)v42 : (uint32_t)(v42 + 1);
        *(uint32_u *)&local_68[8] = *(uint32_u *)&local_68[8] & ~*(uint32_u *)&local_78[12];
        sub_1402d86e0(&local_78[8]);
        v42 = v45;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v46 = (struct s_140c20b80_32 *)local_48;
        sub_1403340c0(v46, v46->f0x8_32 - v46->f0x34_32, 1);
    }
    return v42;
}
