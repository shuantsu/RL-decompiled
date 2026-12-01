/* sub_1400d6db0 @ 0x1400d6db0
 * 193 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d6e80
 * calls:
 *   0x1400d6ddf sub_1400857c0
 *   0x1400d6e29 sub_14038f5c0
 *   0x1400d6e41 sub_140092130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d6db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d6db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1400d6db0_32 * */
    uint64_t f0x30_64; /* struct s_1400d6db0_32 * */
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6db0_0) == 73, "");

struct s_1400d6db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d6db0_32) == 40, "");

// 0x1400d6db0 sub_1400d6db0 (193 bytes)
// likely: the result (heuristic)
struct s_1400d6db0_0 *sub_1400d6db0(struct s_1400d6db0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1400d6db0_32 *v2;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_1400857c0(a1, 0);
    *(uint64_u *)a1 = 0x142002060;
    *(uint64_u *)((void *)a1 + 8) = 0x1420021d0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)&a1->f0x28_64 = 0;
    a1->f0x48_8 = 0;
    a1->f0x18_8 = a2 == 0;
    v1 = a2 != 0 ? a2 : 256;
    a1->f0x20_64 = v1;
    v2 = (struct s_1400d6db0_32 *)sub_14038f5c0(56) /* likely */;
    v2->f0x10_64 = 0xffffffffffffffff;
    v2->f0x18_64 = v1;
    v2->f0x20_64 = sub_140092130(v1) /* likely */;
    v2->f0x0_64 = 0;
    *(uint128_u *)((void *)v2 + 40) = 0;
    a1->f0x30_64 = (uint64_t)v2;
    a1->f0x28_64 = (uint64_t)v2;
    return a1;
}
