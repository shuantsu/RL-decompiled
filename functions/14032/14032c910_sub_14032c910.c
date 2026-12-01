/* sub_14032c910 @ 0x14032c910
 * 704 bytes, 31 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c943 sub_1402eba80
 *   0x14032c955 sub_1402d6180
 *   0x14032caa2 sub_1402e5bc0
 *   0x14032cae3 sub_140324c10
 *   0x14032cb00 memcpy (import)
 *   0x14032cb2a sub_1402ff0c0
 *   0x14032cb3f sub_1402d6180
 *   0x14032cba7 sub_1402d86e0
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032c910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14032c910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c910_1) == 56, "");

struct s_14032c910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c910_0) == 76, "");

struct s_14032c910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c910_32) == 28, "");

struct s_14032c910_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c910_33) == 32, "");

// 0x14032c910 sub_14032c910 (704 bytes)
// likely: the result (heuristic)
struct s_14032c910_0 *sub_14032c910(struct s_14032c910_0 *a1, struct s_14032c910_1 *a2)
{
    uint32_t v1, v10, v11, v12, v13, v17, v21, v22, v23, v32;
    int32_t v2, v3, v4, v6, v7, v9, v16, v19, v20, v24, v25, v28, v31, v33;
    uint64_t v5, v14, v15, v18, v26, v29, v30, v34, v35, v36;
    void *v8;
    struct s_14032c910_33 *v27;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32 - a2->f0x34_32;
    sub_1402eba80(a1, v1);
    if ((uint32_t)sub_1402d6180(a1, v1, 1) == 0) {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            if (v2 >= 1) {
                v3 = v2;
                v4 = 0;
                do {
                    v5 = a1->f0x40_64;
                    *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                    v6 = v4 + 1;
                    v7 = a1->f0x48_32;
                    v3 = v7;
                    v4 = v6;
                } while (v4 < v3);
            }
        }
    }
    v8 = (void *)a2 + 16;
    v9 = a2->f0x28_32;
    if (v9 == 0) {
        v10 = 0;
        v11 = 1;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = a2->f0x20_64;
        v15 = (v14 == 0 ? (uint64_t)v8 : 0) | v14;
        v16 = (v9 - 1) / 32;
        v17 = *(uint32_u *)v15;
        if (v17 != 0) {
            v18 = v17;
            v13 = 0;
            v10 = 0;
        } else {
            v19 = 0;
            v13 = 0;
            do {
                v20 = v19 + 1;
                v13 = v13 + 32;
                if (v20 > v16) {
                    v10 = v20;
                    v11 = 1;
                    v12 = v9;
                    goto L_b15;
                }
                v21 = *(uint32_u *)(v15 + ((int64_t)v19 << 2) + 4);
                v19 = v20;
            } while (v21 == 0);
            v18 = v21;
            v10 = v20;
        }
        v22 = ~(uint32_t)(v18 - 1) & (uint32_t)v18;
        if (v22 != 0) {
            v23 = 31 - (uint32_t)(v22 == 0 ? (uint64_t)(uint32_t)v16 : (uint64_t)(31 - clz32(v22)));
        } else {
            v23 = 32;
        }
        v24 = v13 - v23 + 31;
        v11 = v22;
        v12 = v24 > v9 ? v9 : v24;
    }
L_b15:
    *(ptr_u *)local_78 = a2;
    *(uint32_u *)&local_78[8] = v10;
    *(uint32_u *)&local_78[12] = v11;
    *(ptr_u *)local_68 = v8;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_68[12] = v12;
    *(uint32_u *)local_58 = v13;
    *(uint32_u *)&local_58[4] = *(uint32_u *)&local_68[12];
    *(uint128_u *)local_50 = *(uint128_u *)local_78;
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    local_30 = *(uint64_u *)local_58;
    for (;;) {
        v25 = (uint32_t)(*(uint64_u *)&local_40[8] >> 32);
        if (v25 < 0 || v25 >= *(int32_u *)(*(uint64_u *)local_40 + 24)) break;
        v26 = ((int64_t)v25 << 5) + *(uint64_u *)*(uint64_u *)local_50;
        sub_1402e5bc0(a1, local_78);
        v27 = *(ptr_u *)&local_78[8];
        if (v27 != NULL) {
            v27->f0x0_64 = *(uint64_u *)v26;
            *(ptr_u *)shadow_0 = (void *)v27 + 8;
            v28 = *(uint32_u *)(v26 + 16);
            v27->f0x8_64 = 0;
            v27->f0x10_32 = v28;
            v27->f0x14_32 = v28;
            v29 = v27->f0x8_64;
            if (v29 != 0 || v28 >= 1) {
                v30 = sub_140324c10(v29, (uint32_t)(v28 << 1), 8) /* likely */;
                v27->f0x8_64 = v30;
            } else {
                v30 = 0;
            }
            v31 = v27->f0x10_32;
            if (v31 != 0) {
                memcpy(v30, *(uint64_u *)(v26 + 8), (int64_t)v31 << 1) /* likely */;
            }
            v27->f0x18_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = *(uint32_u *)local_78;
        v32 = v27->f0x0_32;
        if ((uint8_t)sub_1402ff0c0(a1, v32, v27, shadow_0, 0) != 0) goto continue_b29;
        if ((uint32_t)sub_1402d6180(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v33 = (a1->f0x48_32 - 1) & v32;
            v27->f0x1c_32 = v33;
            v34 = (uint64_t)a1 + 56;
            v35 = a1->f0x40_64;
            v27->f0x18_32 = *(uint32_u *)(((v35 == 0 ? v34 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2));
            v36 = a1->f0x40_64;
            *(uint32_u *)(((v36 == 0 ? v34 : 0) | v36) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v33) << 2)) = *(uint32_u *)shadow_0;
        }
    continue_b29:
        *(uint32_u *)&local_40[8] = *(uint32_u *)&local_40[8] & ~*(uint32_u *)&local_50[12];
        sub_1402d86e0(&local_50[8]);
    }
    return a1;
}
