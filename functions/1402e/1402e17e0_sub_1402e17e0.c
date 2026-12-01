/* sub_1402e17e0 @ 0x1402e17e0
 * 343 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e1859 sub_140324c10
 *   0x1402e1884 sub_1402dae00
 *   0x1402e1894 sub_1402e9ce0
 *   0x1402e1915 sub_1402e4f10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e17e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1402e17e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e17e0_0) == 76, "");

struct s_1402e17e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e17e0_1) == 16, "");

// 0x1402e17e0 sub_1402e17e0 (343 bytes)
// likely: the result (heuristic)
struct s_1402e17e0_0 *sub_1402e17e0(struct s_1402e17e0_0 *a1, struct s_1402e17e0_1 *a2)
{
    void *v1, *v2, *v3;
    int64_t v4;
    uint64_t v5, v6, v12;
    int32_t v7, v9, v10, v11, v13, v14;
    uint32_t v8;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    shadow_1 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    v1 = (void *)a1 + 16;
    shadow_1 = (uint64_t)v1;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)a2->f0x0_64;
    v4 = (uint64_t)v2 - (uint64_t)v3;
    v5 = v4 >> 4;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)((uint64_t)v4 >> 4)) {
        a1->f0xc_32 = (uint32_t)((uint64_t)v4 >> 4);
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)(uint32_t)((uint64_t)v4 >> 4) >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 2, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v7 = v5 + 31;
    v8 = (v7 + ((uint32_t)(v7 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 != v8) {
        a1->f0x2c_32 = v8;
        sub_1402dae00(v1, 0);
    }
    if ((uint32_t)sub_1402e9ce0(a1, (uint32_t)((uint64_t)v4 >> 4), 1) == 0) {
        v9 = a1->f0x48_32;
        if (v9 != 0) {
            if (v9 >= 1) {
                v10 = v9;
                v11 = 0;
                do {
                    v12 = a1->f0x40_64;
                    *(uint32_u *)(((v12 == 0 ? (uint64_t)a1 + 56 : 0) | v12) + ((((int64_t)v10 - 1) & v11) << 2)) = 0xffffffff;
                    v13 = v11 + 1;
                    v14 = a1->f0x48_32;
                    v10 = v14;
                    v11 = v13;
                } while (v11 < v10);
            }
        }
    }
    while (v3 != v2) {
        local_38 = *(uint64_u *)*(uint64_u *)v3;
        local_30 = *(uint32_u *)*(uint64_u *)(v3 + 8);
        sub_1402e4f10(a1, &shadow_1, &local_38, 0);
        v3 = v3 + 16;
    }
    return a1;
}
