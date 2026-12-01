/* sub_1409ac6e0 @ 0x1409ac6e0
 * 565 bytes, 35 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ac70d (indirect)
 *   0x1409ac73f (indirect)
 *   0x1409ac75d (indirect)
 *   0x1409ac780 sub_14048f0e0
 *   0x1409ac78d sub_1417096b8
 *   0x1409ac7c5 sub_140324c10
 *   0x1409ac7ea sub_140324960
 *   0x1409ac80a sub_1402d7bd0
 *   0x1409ac82b sub_140324c10
 *   0x1409ac878 sub_1409c90c0
 *   0x1409ac8af (indirect)
 *   0x1409ac8cc (indirect)
 *   0x1409ac8ea sub_1409c90c0
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409ac6e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409ac6e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac6e0_1) == 16, "");

struct s_1409ac6e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac6e0_0) == 84, "");

struct s_14048f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ac6e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac6e0_32) == 84, "");

struct s_1409c90c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1409ac6e0 sub_1409ac6e0 (565 bytes)
// likely: the result (heuristic)
struct s_1409ac6e0_0 *sub_1409ac6e0(struct s_1409ac6e0_0 *a1, struct s_1409ac6e0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v6, v7, v9, v10, v11, v13, v15, v17, v19, v20, v21, v26;
    uint64_t v5, v8, v12, v16, v18, v22, v23, v24;
    struct s_14048f0e0_0 *v14;
    struct s_1409ac6e0_32 *v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                sub_1409c90c0(a1, *(uint64_u *)(v5 + a2->f0x0_64));
                v7 = v6 + 1;
                v5 = v5 + 8;
                v6 = v7;
            } while (v6 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)&shadow_0[3];
            v9 = 3;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v11 = *(uint32_u *)shadow_0;
        if ((int32_t)a2->f0x8_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + a2->f0x0_64);
                if (v14 != NULL) {
                    sub_14048f0e0(v14);
                    sub_14038f780();
                }
                v15 = v13 + 1;
                v12 = v12 + 8;
                v13 = v15;
            } while (v13 < (int32_t)a2->f0x8_32);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v11) {
            a2->f0xc_32 = v11;
            v16 = a2->f0x0_64;
            if (v16 != 0 || v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v17 = 0;
        do {
            v18 = sub_140324960(96, 8) /* likely */;
            v19 = a2->f0x8_32;
            v20 = v19 + 1;
            a2->f0x8_32 = v20;
            v21 = a2->f0xc_32;
            if (v20 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            v24 = (int64_t)v19 << 3;
            *(uint64_u *)(v24 + a2->f0x0_64) = v18;
            v25 = *(ptr_u *)(v24 + a2->f0x0_64);
            if (v25 != NULL) {
                shadow_1 = (uint64_t)v25;
                v25->f0x0_64 = 0;
                v25->f0x8_64 = 0;
                v25->f0x20_64 = 0;
                v25->f0x28_64 = 0;
                v25->f0x30_64 = 0;
                v25->f0x40_64 = 0;
                v25->f0x48_32 = 0;
                v25->f0x50_32 = 0;
            }
            sub_1409c90c0(a1, v25);
            v26 = v17 + 1;
            v17 = v26;
        } while (v17 < *(int32_u *)shadow_0);
    }
    return a1;
}
