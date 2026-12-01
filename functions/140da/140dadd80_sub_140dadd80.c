/* sub_140dadd80 @ 0x140dadd80
 * 431 bytes, 16 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dadda9 sub_140dadf30
 *   0x140dade21 sub_1402d9420
 *   0x140dade38 sub_140dc0ac0
 *   0x140dadebb sub_140dbce60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141e3f1b8 g_141e3f1b8 stored
 * interface:
 *   signature: i64@rax sub_140dadd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dadd80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140dadd80_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dadd80_2) == 48, "");

struct s_140dadd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dadd80_0) == 76, "");

struct s_140dadd80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dadd80_32) == 56, "");

// 0x140dadd80 sub_140dadd80 (431 bytes)
// likely: the result (heuristic)
void *sub_140dadd80(struct s_140dadd80_0 *a1, void *a2, struct s_140dadd80_2 *a3, uint64_t a4)
{
    struct s_140dadd80_32 *v1;
    uint64_t v2, v9, v10, v11;
    uint32_t v3, v4, v6;
    int32_t v5, v7, v8;
    uint32_t local_38;
    uint64_t local_30;

    sub_140dadf30(a1, &local_38);
    v1 = (struct s_140dadd80_32 *)local_30;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x0_64 = a3->f0x0_64;
        a3->f0x0_64 = 0;
        v1->f0x8_32 = a3->f0x8_32;
        v1->f0xc_32 = a3->f0xc_32;
        a3->f0x8_64 = 0;
        v1->f0x10_64 = (uint64_t)&g_141ba3a68;
        v1->f0x18_32 = a3->f0x18_32;
        v1->f0x10_64 = (uint64_t)&g_141e3f1b8;
        v1->f0x20_32 = a3->f0x20_32;
        v1->f0x24_32 = a3->f0x24_32;
        v1->f0x28_32 = a3->f0x28_32;
        v1->f0x2c_32 = a3->f0x2c_32;
        v1->f0x30_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = local_38;
    v2 = sub_1402d9420(v1);
    if ((uint8_t)sub_140dc0ac0(a1, (uint32_t)v2, v1, a2, a4) != 0) {
        return a2;
    }
    v3 = *(uint32_u *)a2;
    v4 = a1->f0x8_32 - a1->f0x34_32;
    if (v4 < 4) {
        v5 = 1;
    } else {
        v6 = v4 >> 1;
        v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v4 >= 1) {
        v7 = a1->f0x48_32;
        if (v7 == 0 || v7 < v5) {
            a1->f0x48_32 = v5;
            sub_140dbce60(a1);
            return a2;
        }
    }
    v8 = (a1->f0x48_32 - 1) & (uint32_t)v2;
    v1->f0x34_32 = v8;
    v9 = (uint64_t)a1 + 56;
    v10 = a1->f0x40_64;
    v1->f0x30_32 = *(uint32_u *)(((v10 == 0 ? v9 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2));
    v11 = a1->f0x40_64;
    *(uint32_u *)(((v11 == 0 ? v9 : 0) | v11) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2)) = v3;
    return a2;
}
