/* sub_140533ba0 @ 0x140533ba0
 * 645 bytes, 27 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140533c08 sub_1402d7bd0
 *   0x140533c27 sub_140324c10
 *   0x140533c38 sub_1402d58b0
 *   0x140533d4d sub_1405361d0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140533ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140533ba0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533ba0_2) == 24, "");

struct s_140533ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533ba0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140533ba0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140533ba0_32) == 32, "");

// 0x140533ba0 sub_140533ba0 (645 bytes)
// likely: the result (heuristic)
void *sub_140533ba0(struct s_140533ba0_0 *a1, void *a2, struct s_140533ba0_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v18, v24, v35;
    uint32_t v2, v9, v14, v17, v22, v27, v29, v33;
    uint64_t v6, v8, v10, v11, v13, v15, v19, v20, v21, v25, v26, v28, v31, v32, v34, v36, v37;
    struct s_1402d58b0_0 *v7;
    struct s_140533ba0_32 *v12;
    uint8_t v16;
    void *v23, *v30;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 32);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 5), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
        a4 = *(ptr_u *)shadow_3;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)((v8 << 5) + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (int64_t)(int32_t)v8 << 5;
    v12 = (struct s_140533ba0_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v8 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        *(uint128_u *)v12 = *(uint128_u *)a3;
        v12->f0x10_64 = a3->f0x10_64;
        v12->f0x18_32 = 0xffffffff;
    }
    v16 = 0;
    *(uint32_u *)shadow_3 = v12->f0x0_32;
    v17 = a1->f0x8_32 - a1->f0x34_32;
    *(uint32_u *)a2 = v8;
    if (v17 != 1) {
        v18 = a1->f0x48_32;
        v19 = v12->f0x0_64;
        if (v18 == 0) {
            v16 = 0;
        } else {
            v20 = a1->f0x40_64;
            v21 = ((int64_t)v18 - 1) & *(int32_u *)shadow_3;
            v22 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 56 : 0) | v20) + (v21 << 2));
            if (v22 == -1) {
                v16 = 0;
            } else {
                v23 = (void *)a1->f0x0_64;
                v24 = v22;
                for (;;) {
                    v25 = (int64_t)v24 << 5;
                    v26 = v25 + (uint64_t)v23;
                    if (*(uint64_u *)v26 == v19) break;
                    v27 = *(uint32_u *)(v26 + 24);
                    if (v27 == -1) {
                        v16 = 0;
                        goto L_b17;
                    }
                    v24 = v27;
                }
                v16 = v24 != -1;
                if (v24 != -1) {
                    v28 = v25 + a1->f0x0_64;
                    *(uint128_u *)v28 = *(uint128_u *)v12;
                    *(uint64_u *)(v28 + 16) = v12->f0x10_64;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v29 = 0xffffffff;
                    } else {
                        v29 = a1->f0x30_32;
                    }
                    v30 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v24;
                    *(uint32_u *)(v30 + v11) = v29;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v31 = a1->f0x20_64;
                    v32 = ((v31 == 0 ? (uint64_t)v7 : 0) | v31) + v13;
                    *(uint32_u *)v32 = *(uint32_u *)v32 & ~v14;
                }
            }
        }
    }
L_b17:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v16;
    }
    if (v16 == 0) {
        v33 = *(uint32_u *)a2;
        if ((uint32_t)sub_1405361d0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v34 = (uint64_t)a1 + 56;
            v35 = (a1->f0x48_32 - 1) & *(uint32_u *)shadow_3;
            v12->f0x1c_32 = v35;
            v36 = a1->f0x40_64;
            v12->f0x18_32 = *(uint32_u *)(((v36 == 0 ? v34 : 0) | v36) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v35) << 2));
            v37 = a1->f0x40_64;
            *(uint32_u *)(((v37 == 0 ? v34 : 0) | v37) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v35) << 2)) = v33;
        }
    }
    return a2;
}
