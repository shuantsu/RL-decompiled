/* sub_140839320 @ 0x140839320
 * 276 bytes, 6 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839345 sub_1404a4d70
 *   0x140839374 sub_140324c10
 *   0x140839394 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140839320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4d70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140839320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839320_0) == 72, "");

struct s_140839320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839320_1) == 72, "");

// 0x140839320 sub_140839320 (276 bytes)
// likely: the result (heuristic)
struct s_140839320_0 *sub_140839320(struct s_140839320_0 *a1, struct s_140839320_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3;
    uint32_t v5, v6, v7, v8, v9;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_1404a4d70(a1, a2);
    v1 = a2->f0x18_32;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = v1;
    v2 = a1->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x10_64, (int64_t)v4 << 1) /* likely */;
    }
    v5 = ((a1->f0x20_32 ^ a2->f0x20_32) & 1) ^ a1->f0x20_32;
    a1->f0x20_32 = v5;
    v6 = ((v5 ^ a2->f0x20_32) & 2) ^ v5;
    a1->f0x20_32 = v6;
    a1->f0x20_32 = ((v6 ^ a2->f0x20_32) & 4) ^ v6;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    v7 = ((a1->f0x38_32 ^ a2->f0x38_32) & 1) ^ a1->f0x38_32;
    a1->f0x38_32 = v7;
    v8 = ((v7 ^ a2->f0x38_32) & 2) ^ v7;
    a1->f0x38_32 = v8;
    v9 = ((v8 ^ a2->f0x38_32) & 4) ^ v8;
    a1->f0x38_32 = v9;
    a1->f0x38_32 = ((v9 ^ a2->f0x38_32) & 8) ^ v9;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 ^ ((a1->f0x44_32 ^ a2->f0x44_32) & 1);
    return a1;
}
