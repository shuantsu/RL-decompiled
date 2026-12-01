/* sub_141488090 @ 0x141488090
 * 211 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414880b2 sub_1414878b0
 *   0x1414880c1 sub_141487810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141488090(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141488090_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488090_1) == 6, "");

struct s_141488090_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141488090_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_141488090_1 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488090_16) == 104, "");

struct s_141488090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141488090_16 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488090_32) == 60, "");

// 0x141488090 sub_141488090 (211 bytes)
// likely: the result (heuristic)
struct s_141488090_16 *sub_141488090(void *a1, struct s_141488090_1 *a2, uint16_t a3, uint16_t a4)
{
    struct s_141488090_16 *v1;
    struct s_141488090_32 *v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141488090_16 *)sub_1414878b0(a1 + 32);
    v2 = (struct s_141488090_32 *)sub_141487810(a1 + 200);
    v1->f0x10_64 = (uint64_t)v2;
    v1->f0x38_64 = (uint64_t)a2;
    v1->f0x40_16 = a2->f0x0_16;
    v1->f0x42_16 = a3;
    v1->f0x44_16 = a4;
    v1->f0x46_16 = 0;
    v1->f0x48_32 = 0;
    v1->f0x50_64 = (uint64_t)&v1->f0x50_64;
    v1->f0x58_64 = (uint64_t)&v1->f0x50_64;
    v1->f0x60_64 = 0;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_16 = 0;
    v2->f0x12_16 = 16;
    v2->f0x18_64 = (uint64_t)v1;
    v2->f0x20_64 = 0;
    v2->f0x28_64 = 0;
    *(uint16_u *)shadow_0 = v1->f0x42_16;
    *(uint16_u *)&shadow_0[2] = a2->f0x2_16;
    *(uint16_u *)&shadow_0[4] = v1->f0x44_16;
    *(uint16_u *)&shadow_0[6] = a2->f0x4_16;
    v2->f0x30_64 = *(uint64_u *)shadow_0;
    v2->f0x38_32 = 0;
    return v1;
}
