/* sub_1406fd070 @ 0x1406fd070
 * 194 bytes, 1 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fd080 sub_1404a4d70
 *   0x1406fd08d sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406fd070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fd070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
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
_Static_assert(sizeof(struct s_1406fd070_1) == 72, "");

struct s_1406fd070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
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
_Static_assert(sizeof(struct s_1406fd070_0) == 72, "");

// 0x1406fd070 sub_1406fd070 (194 bytes)
// likely: the result (heuristic)
struct s_1406fd070_0 *sub_1406fd070(struct s_1406fd070_0 *a1, struct s_1406fd070_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    sub_1404a4d70(a1, a2);
    sub_1402d3fe0((void *)a1 + 16, (void *)a2 + 16);
    v1 = ((a1->f0x20_32 ^ a2->f0x20_32) & 1) ^ a1->f0x20_32;
    a1->f0x20_32 = v1;
    v2 = ((v1 ^ a2->f0x20_32) & 2) ^ v1;
    a1->f0x20_32 = v2;
    v3 = a1->f0x38_32;
    a1->f0x20_32 = ((v2 ^ a2->f0x20_32) & 4) ^ v2;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    v4 = ((v3 ^ a2->f0x38_32) & 1) ^ a1->f0x38_32;
    a1->f0x38_32 = v4;
    v5 = ((v4 ^ a2->f0x38_32) & 2) ^ v4;
    a1->f0x38_32 = v5;
    v6 = ((v5 ^ a2->f0x38_32) & 4) ^ v5;
    a1->f0x38_32 = v6;
    v7 = a1->f0x44_32;
    a1->f0x38_32 = ((v6 ^ a2->f0x38_32) & 8) ^ v6;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 ^ ((v7 ^ a2->f0x44_32) & 1);
    return a1;
}
