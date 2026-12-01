/* sub_140ef82b0 @ 0x140ef82b0
 * 470 bytes, 23 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef82fc sub_140324c10
 *   0x140ef8405 sub_1402d7bd0
 *   0x140ef8426 sub_140324c10
 *   0x140ef8461 sub_1402d86e0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ef82b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140ef82b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef82b0_1) == 16, "");

struct s_140ef82b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef82b0_0) == 56, "");

struct s_140ef82b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef82b0_32) == 28, "");

// 0x140ef82b0 sub_140ef82b0 (470 bytes)
// likely: that there is no result (heuristic)
void sub_140ef82b0(struct s_140ef82b0_0 *a1, struct s_140ef82b0_1 *a2)
{
    int32_t v1, v3, v12, v14, v15, v19, v23, v24, v25, v26;
    uint64_t v2, v9, v10, v27, v28, v29;
    void *v4;
    uint32_t v5, v6, v7, v8, v11, v13, v16, v17, v18, v20;
    uint128_t v21, v22;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = a1->f0x8_32 - a1->f0x34_32;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v1) {
        a2->f0xc_32 = v1;
        v2 = a2->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    v3 = a1->f0x28_32;
    v4 = (void *)a1 + 16;
    if (v3 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 1;
        v8 = 0;
    } else {
        v9 = a1->f0x20_64;
        v10 = (v9 == 0 ? (uint64_t)v4 : 0) | v9;
        v11 = *(uint32_u *)v10;
        v12 = (v3 - 1) / 32;
        if (v11 != 0) {
            v13 = v11;
            v8 = 0;
            v6 = 0;
        } else {
            v14 = 0;
            v8 = 0;
            do {
                v8 = v8 + 32;
                v15 = v14 + 1;
                if (v15 > v12) {
                    v5 = v3;
                    v6 = v15;
                    v7 = 1;
                    goto L_b12;
                }
                v16 = *(uint32_u *)(v10 + ((int64_t)v14 << 2) + 4);
                v14 = v15;
            } while (v16 == 0);
            v13 = v16;
            v6 = v15;
        }
        v17 = -v13 & v13;
        if (v17 != 0) {
            v18 = 31 - (uint32_t)(v17 == 0 ? (uint64_t)(uint32_t)v12 : (uint64_t)(31 - clz32(v17)));
        } else {
            v18 = 32;
        }
        v19 = v8 - v18 + 31;
        v5 = v19 > v3 ? v3 : v19;
        v7 = v17;
    }
L_b12:
    *(uint32_u *)&local_48[12] = v5;
    v20 = *(uint32_u *)&local_48[12];
    *(ptr_u *)local_58 = a1;
    *(uint32_u *)&local_58[8] = v6;
    *(uint32_u *)&local_58[12] = v7;
    v21 = *(uint128_u *)local_58;
    *(ptr_u *)local_48 = v4;
    *(uint32_u *)&local_48[8] = 0xffffffff;
    v22 = *(uint128_u *)local_48;
    *(uint32_u *)local_38 = v8;
    *(uint128_u *)local_30 = v21;
    *(uint32_u *)&local_38[4] = v20;
    local_10 = *(uint64_u *)local_38;
    *(uint128_u *)local_20 = v22;
    for (;;) {
        v23 = (uint32_t)(*(uint64_u *)&local_20[8] >> 32);
        if (v23 < 0) break;
        if (v23 >= *(int32_u *)(*(uint64_u *)local_20 + 24)) break;
        v24 = a2->f0x8_32;
        v25 = a2->f0xc_32;
        v26 = v24 + 1;
        a2->f0x8_32 = v26;
        if (v26 > v25) {
            v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
            a2->f0xc_32 = v27;
            v28 = a2->f0x0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        v29 = a2->f0x0_64 + ((int64_t)v24 << 3);
        if (v29 != 0) {
            *(uint64_u *)v29 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)local_30 + (int64_t)*(int32_u *)&local_20[12] * 40);
        }
        *(uint32_u *)&local_20[8] = *(uint32_u *)&local_20[8] & ~*(uint32_u *)&local_30[12];
        sub_1402d86e0(&local_30[8]);
    }
    return;
}
