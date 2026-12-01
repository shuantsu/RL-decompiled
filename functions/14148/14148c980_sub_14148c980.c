/* sub_14148c980 @ 0x14148c980
 * 523 bytes, 9 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148c9aa sub_14135f680
 *   0x14148c9b8 sub_14135f700
 *   0x14148c9f1 sub_14135f680
 *   0x14148c9ff sub_14135f700
 *   0x14148ca66 sub_14144e6d0
 *   0x14148cab2 sub_14144e6d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14148c980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148c4e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14148c980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14135f680_0 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t _pad_0x106[2];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c980_1) == 272, "");

struct s_14148c980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135f700_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14135f700_0 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t _pad_0x106[2];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148c980_0) == 272, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14148c980 sub_14148c980 (523 bytes)
// likely: the result (heuristic)
struct s_14148c980_0 *sub_14148c980(struct s_14148c980_0 *a1, struct s_14148c980_1 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (struct s_14135f680_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_14135f700_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    v3 = (struct s_14135f680_0 *)a2->f0x28_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a1->f0x28_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    sub_14144e6d0((void *)a1 + 112, (void *)a2 + 112);
    a1->f0x88_64 = a2->f0x88_64;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_64 = a2->f0xa8_64;
    sub_14144e6d0((void *)a1 + 176, (void *)a2 + 176);
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd8_64 = a2->f0xd8_64;
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xec_32 = a2->f0xec_32;
    a1->f0xf0_32 = a2->f0xf0_32;
    a1->f0xf8_32 = a2->f0xf8_32;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_8 = a2->f0x104_8;
    a1->f0x105_8 = a2->f0x105_8;
    a1->f0x108_64 = a2->f0x108_64;
    return a1;
}
