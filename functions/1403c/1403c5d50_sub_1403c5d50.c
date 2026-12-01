/* sub_1403c5d50 @ 0x1403c5d50
 * 182 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd6f0
 * calls:
 *   0x1403c5dd6 sub_14038f5c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403c5d50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c5d50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* struct s_1403c5d50_32 * */
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5d50_0) == 217, "");

struct s_1403c5d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5d50_32) == 16, "");

// 0x1403c5d50 sub_1403c5d50 (182 bytes)
// likely: the result (heuristic)
struct s_1403c5d50_0 *sub_1403c5d50(struct s_1403c5d50_0 *a1)
{
    struct s_1403c5d50_32 *v1;

    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x0_32 = 2;
    a1->f0x4c_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 96) = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    v1 = (struct s_1403c5d50_32 *)sub_14038f5c0(16) /* likely */;
    v1->f0x8_64 = 0;
    a1->f0xa8_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)&a1->f0xa8_64;
    a1->f0xd0_64 = 0;
    a1->f0xd8_8 = 0;
    return a1;
}
