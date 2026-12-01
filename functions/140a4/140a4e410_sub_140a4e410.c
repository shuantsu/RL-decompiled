/* sub_140a4e410 @ 0x140a4e410
 * 555 bytes, 29 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4e441 sub_1404981d0
 *   0x140a4e4b3 sub_1403b2990
 *   0x140a4e615 sub_1404ab640
 *   0x140a4e629 sub_1402d86e0
 * structure: 13 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a4e410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140a4e410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e410_1) == 56, "");

struct s_140a4e410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e410_0) == 76, "");

struct s_140a4e410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e410_32) == 28, "");

// 0x140a4e410 sub_140a4e410 (555 bytes)
// likely: the result (heuristic)
struct s_140a4e410_0 *sub_140a4e410(struct s_140a4e410_0 *a1, struct s_140a4e410_1 *a2)
{
    uint32_t v1, v3, v4, v14, v15, v16, v19, v21, v24, v25, v27, v29;
    int32_t v2, v5, v6, v7, v8, v10, v11, v12, v20, v22, v23, v28, v32;
    uint64_t v9, v17, v18;
    void *v13;
    bool v26;
    uint128_t v30, v31;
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
    v1 = a2->f0x8_32 - a2->f0x34_32;
    sub_1404981d0(a1, v1);
    if (v1 < 4) {
        v2 = 1;
        v3 = 1;
    } else {
        v4 = v1 >> 1;
        v2 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
        v3 = 1;
    }
    if ((int32_t)v1 >= 1) {
        v5 = a1->f0x48_32;
        if (v5 != 0) {
            if (v5 >= v2 && v5 <= v2) goto L_140a4e4ba;
        }
        a1->f0x48_32 = v2;
        sub_1403b2990(a1);
        goto L_140a4e4ff;
    }
L_140a4e4ba:
    v6 = a1->f0x48_32;
    if (v6 != 0 && v6 >= 1) {
        v7 = v6;
        v8 = 0;
        do {
            v9 = a1->f0x40_64;
            v10 = v8 + 1;
            *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 56 : 0) | v9) + ((((int64_t)v7 - 1) & v8) << 2)) = 0xffffffff;
            v11 = a1->f0x48_32;
            v7 = v11;
            v8 = v10;
        } while (v8 < v7);
    }
L_140a4e4ff:
    v12 = a2->f0x28_32;
    v13 = (void *)a2 + 16;
    if (v12 == 0) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = a2->f0x20_64;
        v18 = (v17 == 0 ? (uint64_t)v13 : 0) | v17;
        v19 = *(uint32_u *)v18;
        v20 = (v12 - 1) / 32;
        if (v19 != 0) {
            v21 = v19;
            v16 = 0;
            v14 = 0;
        } else {
            v22 = 0;
            v16 = 0;
            do {
                v16 = v16 + 32;
                v23 = v22 + 1;
                if (v23 > v20) {
                    v14 = v23;
                    v15 = v12;
                    goto L_b21;
                }
                v24 = *(uint32_u *)(v18 + ((int64_t)v22 << 2) + 4);
                v22 = v23;
            } while (v24 == 0);
            v21 = v24;
            v14 = v23;
        }
        v25 = -v21 & v21;
        v26 = v25 == 0;
        if (v26) {
            v27 = 32;
        } else {
            v27 = 31 - (uint32_t)(v26 ? (uint64_t)(uint32_t)v20 : (uint64_t)(31 - clz32(v25)));
        }
        v28 = v16 - v27 + 31;
        v3 = v25;
        v15 = v28 > v12 ? v12 : v28;
    }
L_b21:
    *(uint32_u *)&local_68[8] = v14;
    *(uint32_u *)&local_68[12] = v3;
    *(uint32_u *)&local_58[12] = v15;
    v29 = *(uint32_u *)&local_58[12];
    *(ptr_u *)local_68 = a2;
    v30 = *(uint128_u *)local_68;
    *(ptr_u *)local_58 = v13;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    v31 = *(uint128_u *)local_58;
    *(uint32_u *)local_48 = v16;
    *(uint128_u *)local_40 = v30;
    *(uint32_u *)&local_48[4] = v29;
    local_20 = *(uint64_u *)local_48;
    *(uint128_u *)local_30 = v31;
    for (;;) {
        v32 = (uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        if (v32 < 0 || v32 >= *(int32_u *)(*(uint64_u *)local_30 + 24)) break;
        sub_1404ab640(a1, shadow_0, ((int64_t)v32 << 4) + *(uint64_u *)*(uint64_u *)local_40, 0);
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    return a1;
}
