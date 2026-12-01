/* sub_140d5e140 @ 0x140d5e140
 * 381 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5e18e sub_140324c10
 *   0x140d5e1ab memcpy (import)
 *   0x140d5e1e8 sub_140324c10
 *   0x140d5e205 memcpy (import)
 *   0x140d5e23a sub_140324c10
 *   0x140d5e257 memcpy (import)
 *   0x140d5e286 sub_140324c10
 *   0x140d5e2a6 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d5e140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5e140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d5e140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e140_0) == 80, "");

struct s_140d5e140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e140_1) == 76, "");

// 0x140d5e140 sub_140d5e140 (381 bytes)
// likely: the result (heuristic)
struct s_140d5e140_0 *sub_140d5e140(struct s_140d5e140_0 *a1, struct s_140d5e140_1 *a2)
{
    int32_t v1, v4, v5, v8, v9, v12, v13, v16;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x10_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = v1;
    v2 = a1->f0x8_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x8_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x10_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x8_64, (int64_t)v4 << 1) /* likely */;
    }
    a1->f0x18_64 = a2->f0x18_64;
    v5 = a2->f0x28_32;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = v5;
    a1->f0x2c_32 = v5;
    v6 = a1->f0x20_64;
    if (v6 != 0 || v5 >= 1) {
        v7 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        a1->f0x20_64 = v7;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x28_32;
    if (v8 != 0) {
        memcpy(v7, a2->f0x20_64, (int64_t)v8 << 1) /* likely */;
    }
    v9 = a2->f0x38_32;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = v9;
    a1->f0x3c_32 = v9;
    v10 = a1->f0x30_64;
    if (v10 != 0 || v9 >= 1) {
        v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        a1->f0x30_64 = v11;
    } else {
        v11 = 0;
    }
    v12 = a1->f0x38_32;
    if (v12 != 0) {
        memcpy(v11, a2->f0x30_64, (int64_t)v12 << 1) /* likely */;
    }
    v13 = a2->f0x48_32;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = v13;
    a1->f0x4c_32 = v13;
    v14 = a1->f0x40_64;
    if (v14 != 0 || v13 >= 1) {
        v15 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
        a1->f0x40_64 = v15;
    } else {
        v15 = 0;
    }
    v16 = a1->f0x48_32;
    if (v16 != 0) {
        memcpy(v15, a2->f0x40_64, (int64_t)v16 << 1) /* likely */;
    }
    return a1;
}
