/* sub_141757830 @ 0x141757830
 * 122 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141757849 sinf (import)
 *   0x141757854 cosf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141757830(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757830_0) == 64, "");

// 0x141757830 sub_141757830 (122 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_141757830_0 *sub_141757830(struct s_141757830_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;

    v1 = sinf(a2) /* likely */;
    v2 = cosf(a2) /* likely */;
    a1->f0x4_32 = v1;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = v2;
    a1->f0x10_32 = (uint32_t)v1 ^ 0x80000000;
    a1->f0x18_64 = 0;
    a1->f0x14_32 = v2;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
