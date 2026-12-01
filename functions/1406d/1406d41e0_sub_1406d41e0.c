/* sub_1406d41e0 @ 0x1406d41e0
 * 393 bytes, 26 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d4212 sub_140324820
 *   0x1406d4245 sub_140324820
 *   0x1406d4280 sub_140324820
 *   0x1406d42d1 sub_140324820
 *   0x1406d42ec sub_140324820
 *   0x1406d4323 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d41e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1406d41e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d41e0_1) == 92, "");

struct s_1406d41e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d41e0_0) == 92, "");

// 0x1406d41e0 sub_1406d41e0 (393 bytes)
// likely: the result (heuristic)
struct s_1406d41e0_0 *sub_1406d41e0(struct s_1406d41e0_0 *a1, struct s_1406d41e0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    int32_t v4;

    if ((void *)a1 != a2) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        a2->f0x8_64 = 0;
    }
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a1->f0x10_64 = a2->f0x10_64;
        a2->f0x10_64 = 0;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x1c_32 = a2->f0x1c_32;
        a2->f0x18_64 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    if ((void *)&a1->f0x28_64 != &a2->f0x28_64) {
        v3 = a1->f0x28_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        a1->f0x28_64 = a2->f0x28_64;
        a2->f0x28_64 = 0;
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x34_32 = a2->f0x34_32;
        a2->f0x30_64 = 0;
    }
    if ((void *)&a1->f0x38_64 != &a2->f0x38_64) {
        v4 = a1->f0x40_32;
        if (v4 >= 1) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = a1->f0x38_64 + v5;
                *(uint64_u *)(v7 + 8) = 0;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                v5 = v5 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v9 = a1->f0x38_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        a1->f0x38_64 = a2->f0x38_64;
        a2->f0x38_64 = 0;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x44_32 = a2->f0x44_32;
        a2->f0x40_64 = 0;
    }
    if ((void *)&a1->f0x48_64 != &a2->f0x48_64) {
        v10 = a1->f0x48_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a1->f0x48_64 = a2->f0x48_64;
        a2->f0x48_64 = 0;
        a1->f0x50_32 = a2->f0x50_32;
        a1->f0x54_32 = a2->f0x54_32;
        a2->f0x50_64 = 0;
    }
    a1->f0x58_32 = a2->f0x58_32;
    return a1;
}
