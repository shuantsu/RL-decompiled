/* sub_140b104a0 @ 0x140b104a0
 * 612 bytes, 23 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b104d6 sub_140b17420
 *   0x140b105db sub_1403300b0
 *   0x140b10649 sub_140b3e030
 *   0x140b1065e sub_140b12cf0
 *   0x140b106c6 sub_1402d86e0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b104a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140b104a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b104a0_1) == 56, "");

struct s_140b104a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b104a0_0) == 76, "");

struct s_140b104a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b104a0_32) == 28, "");

struct s_140b104a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b104a0_33) == 88, "");

// 0x140b104a0 sub_140b104a0 (612 bytes)
// likely: the result (heuristic)
struct s_140b104a0_0 *sub_140b104a0(struct s_140b104a0_0 *a1, struct s_140b104a0_1 *a2)
{
    int32_t v1, v10, v12, v13, v17, v21, v27;
    void *v2, *v22;
    uint32_t v3, v4, v5, v6, v9, v11, v14, v15, v16, v18, v25;
    uint64_t v7, v8, v24, v26, v28, v29;
    uint128_t v19, v20;
    struct s_140b104a0_33 *v23;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_140b17420(a1, a2->f0x8_32 - a2->f0x34_32);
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
                    goto L_b9;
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
L_b9:
    *(ptr_u *)local_68 = v2;
    *(uint32_u *)&local_68[12] = v3;
    v18 = *(uint32_u *)&local_68[12];
    *(ptr_u *)local_78 = a2;
    *(uint32_u *)&local_78[8] = v4;
    *(uint32_u *)&local_78[12] = v5;
    v19 = *(uint128_u *)local_78;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    v20 = *(uint128_u *)local_68;
    *(uint32_u *)local_58 = v6;
    *(uint128_u *)local_50 = v19;
    *(uint32_u *)&local_58[4] = v18;
    local_30 = *(uint64_u *)local_58;
    *(uint128_u *)local_40 = v20;
    for (;;) {
        v21 = (uint32_t)(*(uint64_u *)&local_40[8] >> 32);
        if (v21 < 0 || v21 >= *(int32_u *)(*(uint64_u *)local_40 + 24)) break;
        v22 = *(ptr_u *)*(uint64_u *)local_50;
        sub_1403300b0(a1, local_78);
        v23 = *(ptr_u *)&local_78[8];
        if (v23 != NULL) {
            v24 = (int64_t)v21 * 96 + (uint64_t)v22;
            *(uint128_u *)v23 = *(uint128_u *)v24;
            *(uint128_u *)((void *)v23 + 16) = *(uint128_u *)(v24 + 16);
            *(uint128_u *)((void *)v23 + 32) = *(uint128_u *)(v24 + 32);
            *(uint128_u *)((void *)v23 + 48) = *(uint128_u *)(v24 + 48);
            *(uint128_u *)((void *)v23 + 64) = *(uint128_u *)(v24 + 64);
            v23->f0x50_32 = 0xffffffff;
        }
        v25 = v23->f0x0_32;
        shadow_0 = *(uint32_u *)local_78;
        if ((uint8_t)sub_140b3e030(a1, v25, v23, &shadow_0, 0) != 0) goto continue_b18;
        if ((uint32_t)sub_140b12cf0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v26 = (uint64_t)a1 + 56;
            v27 = (a1->f0x48_32 - 1) & v25;
            v23->f0x54_32 = v27;
            v28 = a1->f0x40_64;
            v23->f0x50_32 = *(uint32_u *)(((v28 == 0 ? v26 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v27) << 2));
            v29 = a1->f0x40_64;
            *(uint32_u *)(((v29 == 0 ? v26 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v27) << 2)) = shadow_0;
        }
    continue_b18:
        *(uint32_u *)&local_40[8] = *(uint32_u *)&local_40[8] & ~*(uint32_u *)&local_50[12];
        sub_1402d86e0(&local_50[8]);
    }
    return a1;
}
