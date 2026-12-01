/* sub_141860b60 @ 0x141860b60
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860b7c sub_1418560e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x142091480 "PxdConstraintGetTransform: Constrainthas no property of type..."
 * interface:
 *   signature: i64@rax sub_141860b60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141860b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141860b60_0) == 28, "");

// 0x141860b60 sub_141860b60 (62 bytes)
// likely: the result (heuristic)
struct s_141860b60_0 *sub_141860b60(struct s_141860b60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1418560e0(3, "Internal error: %s: \n", "PxdConstraintGetTransform: Constrainthas no property of type Transform", a4);
    a1->f0x18_32 = 0x3f800000;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
