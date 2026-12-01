/* sub_140839af0 @ 0x140839af0
 * 397 bytes, 16 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839b1a sub_140318820
 *   0x140839c58 sub_14060cf80
 *   0x140839c6c sub_1402d86e0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140839af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140839af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839af0_1) == 56, "");

struct s_140318820_0; /* likely: accessed elsewhere (types.h) */

struct s_140839af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839af0_32) == 28, "");

// 0x140839af0 sub_140839af0 (397 bytes)
// likely: the result (heuristic)
struct s_140318820_0 *sub_140839af0(struct s_140318820_0 *a1, struct s_140839af0_1 *a2)
{
    int32_t v1, v10, v12, v13, v17, v21;
    void *v2;
    uint32_t v3, v4, v5, v6, v9, v11, v14, v15, v16, v18;
    uint64_t v7, v8;
    uint128_t v19, v20;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_140318820(a1, a2->f0x8_32 - a2->f0x34_32);
    v1 = a2->f0x28_32;
    v2 = (void *)a2 + 16;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = a2->f0x20_64;
        v8 = (v7 == 0 ? (uint64_t)v2 : 0) | v7;
        v9 = *(uint32_u *)v8;
        v10 = (v1 - 1) / 32;
        if (v9 != 0) {
            v11 = v9;
            v6 = 0;
            v4 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v6 = v6 + 32;
                v13 = v12 + 1;
                if (v13 > v10) {
                    v3 = v1;
                    v4 = v13;
                    v5 = 1;
                    goto L_b10;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v4 = v13;
        }
        v15 = -v11 & v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v10 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v3 = v17 > v1 ? v1 : v17;
        v5 = v15;
    }
L_b10:
    *(uint32_u *)&local_58[12] = v3;
    v18 = *(uint32_u *)&local_58[12];
    *(ptr_u *)local_58 = v2;
    *(ptr_u *)local_68 = a2;
    *(uint32_u *)&local_68[8] = v4;
    *(uint32_u *)&local_68[12] = v5;
    v19 = *(uint128_u *)local_68;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    v20 = *(uint128_u *)local_58;
    *(uint32_u *)local_48 = v6;
    *(uint128_u *)local_40 = v19;
    *(uint32_u *)&local_48[4] = v18;
    local_20 = *(uint64_u *)local_48;
    *(uint128_u *)local_30 = v20;
    for (;;) {
        v21 = (uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        if (v21 < 0 || v21 >= *(int32_u *)(*(uint64_u *)local_30 + 24)) break;
        sub_14060cf80(a1, shadow_0, *(uint64_u *)*(uint64_u *)local_40 + (int64_t)v21 * 24, 0);
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    return a1;
}
