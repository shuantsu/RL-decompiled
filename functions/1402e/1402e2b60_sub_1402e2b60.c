/* sub_1402e2b60 @ 0x1402e2b60
 * 691 bytes, 26 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b72d0
 * calls:
 *   0x1402e2b8a sub_1402eb6f0
 *   0x1402e2ca2 sub_1402e58f0
 *   0x1402e2cdf sub_140324c10
 *   0x1402e2cfb memcpy (import)
 *   0x1402e2d2c sub_1402e2fb0
 *   0x1402e2d5f sub_1402d9420
 *   0x1402e2d77 sub_1402fecb0
 *   0x1402e2d8c sub_1402e9ac0
 *   0x1402e2df4 sub_1402d86e0
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e2b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2350_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1402e2b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2b60_1) == 56, "");

struct s_1402e2b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2b60_0) == 76, "");

struct s_1402e2b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2b60_32) == 28, "");

struct s_1402e2b60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2b60_33) == 120, "");

// 0x1402e2b60 sub_1402e2b60 (691 bytes)
// likely: the result (heuristic)
struct s_1402e2b60_0 *sub_1402e2b60(struct s_1402e2b60_0 *a1, struct s_1402e2b60_1 *a2)
{
    void *v1;
    int32_t v2, v9, v12, v13, v17, v18, v21, v24, v26;
    uint32_t v3, v4, v5, v6, v10, v14, v15, v16;
    uint64_t v7, v8, v11, v19, v22, v23, v25, v27, v28, v29;
    struct s_1402e2b60_33 *v20;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_1402eb6f0(a1, a2->f0x8_32 - a2->f0x34_32);
    v1 = (void *)a2 + 16;
    v2 = a2->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 1;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a2->f0x20_64;
        v8 = (v7 == 0 ? (uint64_t)v1 : 0) | v7;
        v9 = (v2 - 1) / 32;
        v10 = *(uint32_u *)v8;
        if (v10 != 0) {
            v11 = v10;
            v6 = 0;
            v3 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v13 = v12 + 1;
                v6 = v6 + 32;
                if (v13 > v9) {
                    v3 = v13;
                    v4 = 1;
                    v5 = v2;
                    goto L_b10;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v3 = v13;
        }
        v15 = ~(uint32_t)(v11 - 1) & (uint32_t)v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v9 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v4 = v15;
        v5 = v17 > v2 ? v2 : v17;
    }
L_b10:
    *(ptr_u *)local_88 = a2;
    *(uint32_u *)&local_88[8] = v3;
    *(uint32_u *)&local_88[12] = v4;
    *(ptr_u *)local_78 = v1;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint32_u *)&local_78[12] = v5;
    *(uint32_u *)local_68 = v6;
    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_78[12];
    *(uint128_u *)local_60 = *(uint128_u *)local_88;
    *(uint128_u *)local_50 = *(uint128_u *)local_78;
    local_40 = *(uint64_u *)local_68;
    for (;;) {
        v18 = (uint32_t)(*(uint64_u *)&local_50[8] >> 32);
        if (v18 < 0) break;
        if (v18 >= *(int32_u *)(*(uint64_u *)local_50 + 24)) break;
        v19 = (int64_t)v18 * 120 + *(uint64_u *)*(uint64_u *)local_60;
        sub_1402e58f0(a1, local_88);
        v20 = *(ptr_u *)&local_88[8];
        if (v20 != NULL) {
            *(ptr_u *)shadow_0 = v20;
            shadow_1 = (uint64_t)v20;
            v21 = *(uint32_u *)(v19 + 8);
            v20->f0x0_64 = 0;
            v20->f0x8_32 = v21;
            v20->f0xc_32 = v21;
            v22 = v20->f0x0_64;
            if (v22 != 0 || v21 >= 1) {
                v23 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
                v20->f0x0_64 = v23;
            } else {
                v23 = 0;
            }
            v24 = v20->f0x8_32;
            if (v24 != 0) {
                memcpy(v23, *(uint64_u *)v19, (int64_t)v24 << 1) /* likely */;
            }
            shadow_1 = (uint64_t)&v20->f0x10_64;
            shadow_2 = (uint64_t)&v20->f0x10_64;
            v20->f0x10_64 = 0;
            v20->f0x18_64 = 0;
            v20->f0x30_64 = 0;
            v20->f0x38_64 = 0;
            v20->f0x40_64 = 0;
            v20->f0x50_64 = 0;
            v20->f0x58_32 = 0;
            sub_1402e2fb0((void *)v20 + 16, v19 + 16);
            v20->f0x60_32 = *(uint32_u *)(v19 + 96);
            v20->f0x64_32 = *(uint32_u *)(v19 + 100);
            v20->f0x68_32 = *(uint32_u *)(v19 + 104);
            v20->f0x6c_32 = *(uint32_u *)(v19 + 108);
            v20->f0x70_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = *(uint32_u *)local_88;
        v25 = sub_1402d9420(v20);
        if ((uint8_t)sub_1402fecb0(a1, (uint32_t)v25, v20, shadow_0, 0) != 0) goto continue_b24;
        if ((uint32_t)sub_1402e9ac0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v26 = (a1->f0x48_32 - 1) & (uint32_t)v25;
            v20->f0x74_32 = v26;
            v27 = (uint64_t)a1 + 56;
            v28 = a1->f0x40_64;
            v20->f0x70_32 = *(uint32_u *)(((v28 == 0 ? v27 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2));
            v29 = a1->f0x40_64;
            *(uint32_u *)(((v29 == 0 ? v27 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2)) = *(uint32_u *)shadow_0;
        }
    continue_b24:
        *(uint32_u *)&local_50[8] = *(uint32_u *)&local_50[8] & ~*(uint32_u *)&local_60[12];
        sub_1402d86e0(&local_60[8]);
    }
    return a1;
}
